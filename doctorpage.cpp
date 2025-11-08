#include "doctorpage.h"
#include "ui_doctorpage.h"

DoctorPage::DoctorPage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::DoctorPage)
{
    ui->setupUi(this);
}

DoctorPage::~DoctorPage()
{
    delete ui;
}

void DoctorPage::on_pushButton_dashboard_clicked()
{

}


void DoctorPage::on_pushButton_appointments_clicked()
{

}


void DoctorPage::on_pushButton_precords_clicked()
{

}


void DoctorPage::on_pushButton_medhistory_clicked()
{

}


void DoctorPage::on_pushButton_dreport_clicked()
{

}

