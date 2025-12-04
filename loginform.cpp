#include "loginform.h"
#include "ui_loginform.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QMap>
#include <QPair>
#include <QDir>
#include <QCoreApplication>
#include <QDebug>
#include "adminpage.h"
#include "doctorpage.h"
#include "receptionistpage.h"
#include "hospitalsystem.h"
#include "adminclass.h"
#include "doctorclass.h"
#include "receptionistclass.h"




LoginForm::LoginForm(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::LoginForm)
{
    ui->setupUi(this);
}


LoginForm::~LoginForm()
{
    delete ui;
}

extern HospitalSystem hs;

void LoginForm::on_pushButton_login_clicked()
{

    QString username = ui->lineEdit_user->text().trimmed();
    QString password = ui->lineEdit_pass->text().trimmed();

    User* user = hs.login(username, password);

    if (!user) {
        QMessageBox::warning(this, "Login Failed", "Invalid username or password!");
        return;
    }

    user->showDashboard();
    this->close();
}
