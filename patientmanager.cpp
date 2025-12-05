#include "patientmanager.h"
#include <QStandardPaths>
#include <QDir>
#include <QDebug>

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

void PatientManager::saveAll(const QList<Patient> &patients)
{
    QFile file(filePath);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) {
        QTextStream out(&file);
        for (const Patient &p : patients) {
            out << p.id << "," << p.name << "," << p.age << ","
                << p.doctor << "," << p.history << "\n";
        }
        file.close();
    }
}

// Save current state to undo stack
void PatientManager::pushToUndo()
{
    if (undoStack.size() >= maxStackSize) {
        undoStack.remove(0); // remove oldest
    }
    undoStack.push(getAllPatients());
    redoStack.clear();
}

bool PatientManager::addPatient(const Patient &p)
{
    pushToUndo();
    QList<Patient> patients = getAllPatients();
    patients.append(p);
    saveAll(patients);
    return true;
}

bool PatientManager::deletePatient(const QString &targetId)
{
    pushToUndo();
    QList<Patient> patients = getAllPatients();
    bool found = false;
    for (int i = 0; i < patients.size(); ++i) {
        if (patients[i].id == targetId) {
            patients.removeAt(i);
            found = true;
            break;
        }
    }
    if (found) saveAll(patients);
    return found;
}

bool PatientManager::updatePatient(const Patient &updatedP)
{
    pushToUndo();
    QList<Patient> patients = getAllPatients();
    bool found = false;
    for (Patient &pat : patients) {
        if (pat.id == updatedP.id) {
            pat = updatedP;
            found = true;
            break;
        }
    }
    if (found) saveAll(patients);
    return found;
}

bool PatientManager::undo()
{
    if (undoStack.isEmpty()) return false;

    redoStack.push(getAllPatients());
    QList<Patient> previousState = undoStack.pop();
    saveAll(previousState);
    return true;
}

// Redo last undone change
bool PatientManager::redo()
{
    if (redoStack.isEmpty()) return false;

    undoStack.push(getAllPatients());
    QList<Patient> nextState = redoStack.pop();
    saveAll(nextState);
    return true;
}

bool PatientManager::Canundo() const
{
    return !undoStack.isEmpty();
}

bool PatientManager::Canredo() const
{
    return !redoStack.isEmpty();
}
