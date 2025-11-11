#include "appointmentpage.h"
#include "ui_appointmentpage.h"
#include "patientrecords.h"

Appointmentpage::Appointmentpage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Appointmentpage)
{
    ui->setupUi(this);
}

Appointmentpage::~Appointmentpage()
{
    delete ui;
}

void Appointmentpage::on_pushButton_add_clicked()
{
    patientrecords *pRecords = new patientrecords(nullptr, "doctor");
    pRecords->show();
}


void Appointmentpage::on_pushButton_edit_clicked()
{

}


void Appointmentpage::on_pushButton_delete_clicked()
{

}


void Appointmentpage::on_pushButton_clear_clicked()
{

}

