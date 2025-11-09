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
    User* login(const QString& username, const QString& password);
    void loadUsers();

private:
    QMap<QString, QPair<QString, QString>> userData;
};

#endif // HOSPITALSYSTEM_H
