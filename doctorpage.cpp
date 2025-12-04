#include "doctorpage.h"
#include "ui_doctorpage.h"
#include "appointmentpage.h"
#include "patientrecords.h"
#include "billingpage.h"
#include "loginform.h"

DoctorPage::DoctorPage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::DoctorPage)
{
    ui->setupUi(this);
}
void DoctorPage::setValues(const QString &doctorName)
{
    ui->label_welcome->setText("Welcome, Dr. " + doctorName);
}

DoctorPage::~DoctorPage()
{
    delete ui;
}



void DoctorPage::on_pushButton_precords_clicked()
{
    this->hide();


    patientrecords *recordsPage = new patientrecords(this, "doctor");
    recordsPage->show();
}

void DoctorPage::on_pushButton_appointment_clicked()
{
    this->hide();
    Appointmentpage *apptPage = new Appointmentpage(this, "doctor");
    apptPage->show();
}

void DoctorPage::on_pushButton_billing_clicked()
{
    this->hide();
    billingpage *billPage = new billingpage(this, "doctor");
    billPage->show();
}



void DoctorPage::on_pushButton_logout_clicked()
{
    this->hide();
    LoginForm *login = new LoginForm(nullptr);
    login->show();
}

