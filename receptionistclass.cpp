#include "receptionistclass.h"
#include "receptionistpage.h"

Receptionist::Receptionist(QString username, QString password)
    : User(username, password, "receptionist")
{
}

void Receptionist::showDashboard()
{
    receptionistpage *page = new receptionistpage();
    page->setValues(username);
    page->show();
}
