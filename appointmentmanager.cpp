#include "appointmentmanager.h"
#include <QStandardPaths>

AppointmentManager::AppointmentManager()
{
    QString dataDir = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QDir dir(dataDir);
    if (!dir.exists()) dir.mkpath(".");

    filePath = dir.filePath("appointments.txt");
}

QList<Appointment> AppointmentManager::getAllAppointments()
{
    QList<Appointment> list;
    QFile file(filePath);
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        while (!in.atEnd()) {
            QString line = in.readLine();
            QStringList parts = line.split(",");
            if (parts.size() >= 6) {
                Appointment a;
                a.id = parts[0];
                a.patientName = parts[1];
                a.doctorName = parts[2];
                a.date = parts[3];
                a.time = parts[4];
                a.status = parts[5];
                list.append(a);
            }
        }
        file.close();
    }
    return list;
}

bool AppointmentManager::addAppointment(const Appointment &appt)
{
    QFile file(filePath);
    if (file.open(QIODevice::Append | QIODevice::Text)) {
        QTextStream out(&file);
        out << appt.id << "," << appt.patientName << "," << appt.doctorName
            << "," << appt.date << "," << appt.time << "," << appt.status << "\n";
        file.close();
        return true;
    }
    return false;
}
bool AppointmentManager::deleteAppointment(const QString &targetId)
{
    QList<Appointment> all = getAllAppointments();
    QList<Appointment> kept;
    bool found = false;

    for(const Appointment &a : all) {
        if(a.id != targetId) {
            kept.append(a);
        } else {
            found = true;
        }
    }

    if(found) {
        saveAll(kept);
        return true;
    }
    return false;
}

void AppointmentManager::saveAll(const QList<Appointment> &list)
{
    QFile file(filePath);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) {
        QTextStream out(&file);
        for(const Appointment &a : list) {
            out << a.id << "," << a.patientName << "," << a.doctorName
                << "," << a.date << "," << a.time << "," << a.status << "\n";

        }
        file.close();
    }
}
bool AppointmentManager::updateAppointment(const Appointment &updatedAppt)
{
    QList<Appointment> all = getAllAppointments();
    bool found = false;

    for(int i = 0; i < all.size(); ++i) {
        if(all[i].id == updatedAppt.id) {
            all[i] = updatedAppt;
            found = true;
            break;
        }
    }

    if(found) {
        saveAll(all);
        return true;
    }
    return false;
}
