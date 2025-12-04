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

    QList<Appointment> getAllAppointments();
    bool addAppointment(const Appointment &appt);
    bool deleteAppointment(const QString &targetId);
    bool updateAppointment(const Appointment &updatedAppt);

private:
    QString filePath;
    void saveAll(const QList<Appointment> &list);
};

#endif // APPOINTMENTMANAGER_H
