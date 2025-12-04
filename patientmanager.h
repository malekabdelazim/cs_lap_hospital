#ifndef PATIENTMANAGER_H
#define PATIENTMANAGER_H

#include <QString>
#include <QList>
#include <QFile>
#include <QTextStream>
#include <QCoreApplication>
#include <QDir>
#include <QStack>

struct Patient {
    QString id;
    QString name;
    QString age;
    QString doctor;
    QString history;
};

enum ActionType { Add, Delete, Update };

struct PatientAction {
    ActionType type;
    Patient patient;
    Patient oldPatient;
};

class PatientManager
{
public:
    PatientManager();

    QList<Patient> getAllPatients();
    bool addPatient(const Patient &p);
    bool deletePatient(const QString &id);
    bool updatePatient(const Patient &p);

    bool undo();
    bool redo();

private:
    QString filePath;
    void saveAll(const QList<Patient> &patients);

    QStack<PatientAction> undoStack;
    QStack<PatientAction> redoStack;
};

#endif // PATIENTMANAGER_H
