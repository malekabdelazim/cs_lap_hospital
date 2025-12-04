#ifndef ADMIN_H
#define ADMIN_H

#include "userclass.h"

class Admin : public User
{
public:

    Admin(QString username, QString password);


    void showDashboard() override;
};

#endif // ADMIN_H
