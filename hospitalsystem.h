#ifndef HOSPITALSYSTEM_H
#define HOSPITALSYSTEM_H

#include <QMap>
#include <QString>
#include <QPair>
#include "userclass.h"

class HospitalSystem
{
public:
    HospitalSystem();

    void loadUsers();
    User* login(const QString& username, const QString& password);
    const QMap<QString, QPair<QString, QString>>& getUsers() const;
    bool addUser(const QString &username, const QString &password, const QString &role, QString &errorMsg);
    bool removeUser(const QString &username);

private:
    QMap<QString, QPair<QString, QString>> m_userData;
    void saveUsers();
    bool validatePassword(const QString &password);
};

#endif // HOSPITALSYSTEM_H
