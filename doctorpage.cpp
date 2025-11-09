#include "doctorpage.h"
#include "ui_doctorpage.h"
#include "appointmentpage.h"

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

}


void DoctorPage::on_pushButton_appointment_clicked()
{
    Appointmentpage *apptPage = new Appointmentpage(this);
    apptPage->show();
}


void DoctorPage::on_pushButton_billing_clicked()
{

}


void DoctorPage::on_pushButton_logout_clicked()
{
    this->close();
    if(parentWidget()) {
        parentWidget()->show();
    }
}

