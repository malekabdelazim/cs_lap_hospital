#include "receptionistpage.h"
#include "ui_receptionistpage.h"
#include "patientrecords.h"
#include "billingpage.h"
#include "appointmentpage.h"
#include "loginform.h"
receptionistpage::receptionistpage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::receptionistpage)
{
    ui->setupUi(this);
}

void receptionistpage::setValues(const QString &username)
{
    ui->label_rw->setText("Welcome, " + username);
}

receptionistpage::~receptionistpage()
{
    delete ui;
}
void receptionistpage::on_pushButton_precords_clicked()
{ this->hide();
    patientrecords *recordsPage = new patientrecords(this, "receptionist");
    recordsPage->show();
}

void receptionistpage::on_pushButton_billing_clicked()
{ this->hide();
    billingpage *billPage = new billingpage(this, "receptionist");
    billPage->show();
}


void receptionistpage::on_pushButton_appointment_clicked()
{
    this->hide();
    Appointmentpage *apptPage = new Appointmentpage(this, "receptionist");
    apptPage->show();
}


void receptionistpage::on_pushButton_logout_clicked()
{
    this->hide();
    LoginForm *login = new LoginForm(nullptr);
    login->show();
}

