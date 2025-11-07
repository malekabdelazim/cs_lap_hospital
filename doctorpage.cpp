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
