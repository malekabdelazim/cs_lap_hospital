#include "patientmanager.h"
#include <QStandardPaths>
#include <QDir>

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
        out << p.id << "," << p.name << "," << p.age << "," << p.doctor << "," << p.history << "\n";
        file.close();

        PatientAction act;
        act.type = Add;
        act.patient = p;
        undoStack.push(act);
        redoStack.clear();

        return true;
    }
    return false;
}

bool PatientManager::deletePatient(const QString &targetId)
{
    QList<Patient> all = getAllPatients();
    bool found = false;
    QList<Patient> kept;
    Patient deletedPatient;

    for(const Patient &p : all) {
        if(p.id != targetId) {
            kept.append(p);
        } else {
            deletedPatient = p;
            found = true;
        }
    }

    if(found) {
        saveAll(kept);

        PatientAction act;
        act.type = Delete;
        act.patient = deletedPatient;
        undoStack.push(act);
        redoStack.clear();
    }

    return found;
}

bool PatientManager::updatePatient(const Patient &updatedP)
{
    QList<Patient> all = getAllPatients();
    bool found = false;
    Patient oldPatient;

    for(int i=0; i<all.size(); ++i) {
        if(all[i].id == updatedP.id) {
            oldPatient = all[i];
            all[i] = updatedP;
            found = true;
            break;
        }
    }

    if(found) {
        saveAll(all);

        PatientAction act;
        act.type = Update;
        act.patient = updatedP;
        act.oldPatient = oldPatient;
        undoStack.push(act);
        redoStack.clear();
    }

    return found;
}

void PatientManager::saveAll(const QList<Patient> &patients)
{
    QFile file(filePath);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text | QIODevice::Truncate)) {
        QTextStream out(&file);
        for(const Patient &p : patients) {
            out << p.id << "," << p.name << "," << p.age << "," << p.doctor << "," << p.history << "\n";
        }
        file.close();
    }
}

bool PatientManager::undo()
{
    if(undoStack.isEmpty()) return false;
    PatientAction act = undoStack.pop();
    QList<Patient> all = getAllPatients();

    switch(act.type) {
    case Add:
        for(int i=0; i<all.size(); ++i) {
            if(all[i].id == act.patient.id) {
                all.removeAt(i);
                break;
            }
        }
        saveAll(all);
        break;

    case Delete:
        all.append(act.patient);
        saveAll(all);
        break;

    case Update:
        for(int i=0; i<all.size(); ++i) {
            if(all[i].id == act.patient.id) {
                all[i] = act.oldPatient;
                break;
            }
        }
        saveAll(all);
        break;
    }

    redoStack.push(act);
    return true;
}


bool PatientManager::redo()
{
    if(redoStack.isEmpty()) return false;

    PatientAction act = redoStack.pop();
    QList<Patient> all = getAllPatients();

    switch(act.type) {
    case Add:
        all.append(act.patient);
        saveAll(all);
        break;

    case Delete:
        for(int i=0; i<all.size(); ++i) {
            if(all[i].id == act.patient.id) {
                all.removeAt(i);
                break;
            }
        }
        saveAll(all);
        break;

    case Update:
        for(int i=0; i<all.size(); ++i) {
            if(all[i].id == act.patient.id) {
                all[i] = act.patient;
                break;
            }
        }
        saveAll(all);
        break;
    }

    undoStack.push(act);
    return true;
}
