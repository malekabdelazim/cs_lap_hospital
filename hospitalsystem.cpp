#include "hospitalsystem.h"
#include "adminclass.h"
#include "doctorclass.h"
#include "receptionistclass.h"
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QCoreApplication>

HospitalSystem::HospitalSystem()
{
}


void HospitalSystem::loadUsers()
{
    QString filepath = QDir(QCoreApplication::applicationDirPath()).filePath("data/users.txt");
    QFile file(filepath);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "Failed to open users file:" << filepath;
        return;
    }

    QTextStream in(&file);
    userData.clear();
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty())
            continue;

        QStringList parts = line.split(",");
        if (parts.size() < 3)
            continue;

        QString username  = parts[0].trimmed();
        QString password  = parts[1].trimmed();
        QString role      = parts[2].trimmed();

        userData[username] = qMakePair(password, role);
    }

    file.close();
}

User* HospitalSystem::login(const QString& username, const QString& password)
{

    if (!userData.contains(username))
        return nullptr;

    QString storedPass = userData[username].first;
    QString role = userData[username].second;


    if (storedPass != password)
        return nullptr;


    if (role == "admin")
        return new Admin(username, storedPass);

    if (role == "doctor")
        return new Doctor(username, storedPass);

    if (role == "receptionist")
        return new Receptionist(username, storedPass);

    return nullptr;
}
