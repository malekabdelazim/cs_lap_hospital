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
    bool Canredo() const;
    bool Canundo() const;

private:
    QString filePath;
    void saveAll(const QList<Patient> &patients);
    QStack<QList<Patient>> undoStack;
    QStack<QList<Patient>> redoStack;
    const int maxStackSize = 10;
    void pushToUndo();
};

#endif
