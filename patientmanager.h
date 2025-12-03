#ifndef PATIENTMANAGER_H
#define PATIENTMANAGER_H

#include <QString>
#include <QList>
#include <QFile>
#include <QTextStream>
#include <QCoreApplication>
#include <QDir>

// Data structure for a single patient
struct Patient {
    QString id;
    QString name;
    QString age;
    QString doctor;
    QString history;
};

class PatientManager
{
public:
    PatientManager();

    // Core Operations
    QList<Patient> getAllPatients();
    bool addPatient(const Patient &p);
    bool deletePatient(const QString &id);
    bool updatePatient(const Patient &p);

private:
    QString filePath;
    void saveAll(const QList<Patient> &patients); // Helper to rewrite file
};

#endif // PATIENTMANAGER_H
