#ifndef RECEPTIONIST_H
#define RECEPTIONIST_H

#include "userclass.h"

class Receptionist : public User
{
public:
    Receptionist(QString username, QString password);

    void showDashboard() override;
};

#endif // RECEPTIONIST_H
