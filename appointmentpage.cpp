#include "appointmentpage.h"
#include "ui_appointmentpage.h"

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
