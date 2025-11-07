#include "receptionistpage.h"
#include "ui_receptionistpage.h"

receptionistpage::receptionistpage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::receptionistpage)
{
    ui->setupUi(this);
}

receptionistpage::~receptionistpage()
{
    delete ui;
}
