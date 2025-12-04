#include "hospitalsystem.h"
#include "adminclass.h"
#include "doctorclass.h"
#include "receptionistclass.h"
#include <QFile>
#include <QTextStream>
#include <QDir>
#include <QCoreApplication>
#include <QDebug>
#include <QStandardPaths>

QString getFilePath(const QString &fileName) {
    QString path = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QDir dir(path);
    if (!dir.exists()) dir.mkpath(".");
    return dir.filePath(fileName);
}
HospitalSystem::HospitalSystem() {}
void HospitalSystem::loadUsers()
{
QString filepath = getFilePath("users.txt");
    QFile file(filepath);

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        qDebug() << "Failed to open users file:" << filepath;
        return;
    }

    QTextStream in(&file);
    m_userData.clear();
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;

        QStringList parts = line.split(",");
        if (parts.size() < 3) continue;

        QString username  = parts[0].trimmed();
        QString password  = parts[1].trimmed();
        QString role      = parts[2].trimmed();
        m_userData[username] = qMakePair(password, role);
    }
    file.close();
    qDebug() << "HospitalSystem: Loaded" << m_userData.size() << "users.";
}

void HospitalSystem::saveUsers()
{
  QString filepath = getFilePath("users.txt");
    QFile file(filepath);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        qDebug() << "Failed to open users file for writing:" << filepath;
        return;
    }

    QTextStream out(&file);
    for (auto it = m_userData.constBegin(); it != m_userData.constEnd(); ++it) {
        out << it.key() << "," << it.value().first << "," << it.value().second << "\n";
    }
    file.close();
    qDebug() << "HospitalSystem: Saved" << m_userData.size() << "users.";
}

User* HospitalSystem::login(const QString& username, const QString& password)
{


    if (!m_userData.contains(username))
        return nullptr;

    QString storedPass = m_userData[username].first;
    QString role = m_userData[username].second;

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



const QMap<QString, QPair<QString, QString>>& HospitalSystem::getUsers() const
{
    return m_userData;
}

bool HospitalSystem::validatePassword(const QString &password)
{
    if (password.length() < 8) {
        return false;
    }
    bool hasNumber = false;
    for (QChar c : password) {
        if (c.isDigit()) {
            hasNumber = true;
            break;
        }
    }
    return hasNumber;
}

bool HospitalSystem::addUser(const QString &username, const QString &password, const QString &role, QString &errorMsg)
{
    if (username.isEmpty() || password.isEmpty()) {
        errorMsg = "Username and password cannot be empty.";
        return false;
    }
    if (m_userData.contains(username)) {
        errorMsg = "This username already exists.";
        return false;
    }
    if (!validatePassword(password)) {
        errorMsg = "Password must be 8+ chars and have 1 number.";
        return false;
    }

    m_userData[username] = qMakePair(password, role);

    saveUsers();
    return true;
}

bool HospitalSystem::removeUser(const QString &username)
{
    if (!m_userData.contains(username)) {
        return false;
    }

    m_userData.remove(username);


    saveUsers();
    return true;
}
