#include "adminkeydialog.h"
#include "ui_adminkeydialog.h"
#include <QMessageBox>

const QString ADMIN_KEY = "HMS-Admin2025";

AdminKeyDialog::AdminKeyDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AdminKeyDialog)
{
    ui->setupUi(this);
}

AdminKeyDialog::~AdminKeyDialog()
{
    delete ui;
}

bool AdminKeyDialog::verifyKey()
{
    QString inputKey = ui->lineEdit_adminKey->text();
    return inputKey == ADMIN_KEY;
}

void AdminKeyDialog::on_pushButton_ok_clicked()
{
    if (verifyKey()) {
        accept();
    } else {
        QMessageBox::warning(this, "Invalid Key", "Incorrect admin key!");
    }
}

void AdminKeyDialog::on_pushButton_cancel_clicked()
{
    reject();
}
