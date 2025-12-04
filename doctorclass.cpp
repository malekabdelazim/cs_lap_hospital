#include "doctorclass.h"
#include "doctorpage.h"

Doctor::Doctor(QString username, QString password)
    : User(username, password, "doctor")
{
}

void Doctor::showDashboard()
{
    DoctorPage *page = new DoctorPage();
    page->setValues(username);
    page->show();
}
