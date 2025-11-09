#include "loginform.h"
#include <QApplication>
#include "hospitalsystem.h"

HospitalSystem hs;
int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    hs.loadUsers();
    LoginForm w;
    w.show();
    return a.exec();
}
