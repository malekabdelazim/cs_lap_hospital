#include "adminclass.h"
#include "adminpage.h"

Admin::Admin(QString username, QString password)
    : User(username, password, "admin")
{
}

void Admin::showDashboard()
{
    AdminPage *page = new AdminPage();
    page->setValues(username);
    page->show();
}
