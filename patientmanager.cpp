#include "patientmanager.h"
#include <QStandardPaths>

PatientManager::PatientManager()
{
    QString dataDir = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QDir dir(dataDir);
    if (!dir.exists()) dir.mkpath(".");

    filePath = dir.filePath("patients.txt");
}

QList<Patient> PatientManager::getAllPatients()
{
    QList<Patient> list;
    QFile file(filePath);
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        while (!in.atEnd()) {
            QString line = in.readLine();
            QStringList parts = line.split(",");
            if (parts.size() >= 5) {
                Patient p;
                p.id = parts[0];
                p.name = parts[1];
                p.age = parts[2];
                p.doctor = parts[3];
                p.history = parts[4];
                list.append(p);
            }
        }
        file.close();
    }
    return list;
}

bool PatientManager::addPatient(const Patient &p)
{
    QFile file(filePath);
    if (file.open(QIODevice::Append | QIODevice::Text)) {
        QTextStream out(&file);
        out << p.id << "," << p.name << "," << p.age << ","
            << p.doctor << "," << p.history << "\n";
        file.close();
        return true;
    }
    return false;
}

bool PatientManager::deletePatient(const QString &targetId)
{
    QList<Patient> all = getAllPatients();
    bool found = false;
    QList<Patient> kept;

    for(const Patient &p : all) {
        if(p.id != targetId) {
            kept.append(p);
        } else {
            found = true;
        }
    }

    if(found) saveAll(kept);
    return found;
}

bool PatientManager::updatePatient(const Patient &updatedP)
{
    QList<Patient> all = getAllPatients();
    bool found = false;

    for(int i=0; i<all.size(); ++i) {
        if(all[i].id == updatedP.id) {
            all[i] = updatedP; // Replace old data with new
            found = true;
            break;
        }
    }

    if(found) saveAll(all);
    return found;
}

void PatientManager::saveAll(const QList<Patient> &patients)
{
    QFile file(filePath);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) {
        QTextStream out(&file);
        for(const Patient &p : patients) {
            out << p.id << "," << p.name << "," << p.age << ","
                << p.doctor << "," << p.history << "\n";
        }
        file.close();
    }
}
