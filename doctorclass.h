#ifndef DOCTOR_H
#define DOCTOR_H

#include "userclass.h"

class Doctor : public User
{
public:

    Doctor(QString username, QString password);


    void showDashboard() override;
};

#endif // DOCTOR_H
