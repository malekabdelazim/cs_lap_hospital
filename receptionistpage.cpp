#include "receptionistpage.h"
#include "ui_receptionistpage.h"
#include "patientrecords.h"
#include "billingpage.h"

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
{
    patientrecords *recordsPage = new patientrecords(nullptr, "receptionist");
    recordsPage->show();
}

void receptionistpage::on_pushButton_billing_clicked()
{
    billingpage *billPage = new billingpage(nullptr, "receptionist");
    billPage->show();
}

