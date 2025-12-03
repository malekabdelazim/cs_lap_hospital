#ifndef APPOINTMENTMANAGER_H
#define APPOINTMENTMANAGER_H

#include <QString>
#include <QList>
#include <QFile>
#include <QTextStream>
#include <QCoreApplication>
#include <QDir>

struct Appointment {
    QString id;
    QString doctorName;
    QString patientName;
    QString date;
    QString time;
    QString status;
};

class AppointmentManager
{
public:
    AppointmentManager();

    // Core Functions
    QList<Appointment> getAllAppointments();
    bool addAppointment(const Appointment &appt);
    bool deleteAppointment(const QString &targetId);

private:
    QString filePath;
    void saveAll(const QList<Appointment> &list);
};

#endif // APPOINTMENTMANAGER_H
