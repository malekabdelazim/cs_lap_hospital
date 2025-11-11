#include "receptionistpage.h"
#include "ui_receptionistpage.h"
#include "patientrecords.h"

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
    patientrecords *recordsPage = new patientrecords(this);
    recordsPage->show();
}
