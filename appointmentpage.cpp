#include "appointmentpage.h"
#include "ui_appointmentpage.h"
#include <QMessageBox>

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
    QString id = ui->lineEdit_ID->text().trimmed();
    QString name = ui->lineEdit_pname->text().trimmed();
    QString doctor = ui->lineEdit_dname->text().trimmed();
    QString date = ui->dateEdit->date().toString("dd/MM/yyyy");
    QString time = ui->timeEdit->time().toString("hh:mm");
    QString status = ui->comboBox->currentText();


    if (id.isEmpty() || name.isEmpty() || doctor.isEmpty()) {
        QMessageBox::warning(this, "Invalid Input", "Please fill in all fields.");
        return;
    }

    int row = ui->tableWidget->rowCount();
    ui->tableWidget->insertRow(row);

    ui->tableWidget->setItem(row, 0, new QTableWidgetItem(id));
    ui->tableWidget->setItem(row, 1, new QTableWidgetItem(name));
    ui->tableWidget->setItem(row, 2, new QTableWidgetItem(doctor));
    ui->tableWidget->setItem(row, 3, new QTableWidgetItem(date));
    ui->tableWidget->setItem(row, 4, new QTableWidgetItem(time));
    ui->tableWidget->setItem(row, 5, new QTableWidgetItem(status));

    QMessageBox::information(this, "Added", "Appointment added successfully.");

    on_pushButton_clear_clicked();
}


void Appointmentpage::on_pushButton_edit_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "No Selection", "Please select a row to edit.");
        return;
    }

    QString id = ui->lineEdit_ID->text().trimmed();
    QString name = ui->lineEdit_pname->text().trimmed();
    QString doctor = ui->lineEdit_dname->text().trimmed();
    QString date = ui->dateEdit->date().toString("dd/MM/yyyy");
    QString time = ui->timeEdit->time().toString("hh:mm");
    QString status = ui->comboBox->currentText();

    ui->tableWidget->setItem(row, 0, new QTableWidgetItem(id));
    ui->tableWidget->setItem(row, 1, new QTableWidgetItem(name));
    ui->tableWidget->setItem(row, 2, new QTableWidgetItem(doctor));
    ui->tableWidget->setItem(row, 3, new QTableWidgetItem(date));
    ui->tableWidget->setItem(row, 4, new QTableWidgetItem(time));
    ui->tableWidget->setItem(row, 5, new QTableWidgetItem(status));

    QMessageBox::information(this, "Edited", "Appointment updated successfully.");
}


void Appointmentpage::on_pushButton_delete_clicked()
{
    int row = ui->tableWidget->currentRow();
    if (row < 0) {
        QMessageBox::warning(this, "No Selection", "Please select a row to delete.");
        return;
    }

    ui->tableWidget->removeRow(row);
    QMessageBox::information(this, "Deleted", "Appointment deleted successfully.");

    on_pushButton_clear_clicked();
}


void Appointmentpage::on_pushButton_clear_clicked()
{
    ui->lineEdit_ID->clear();
    ui->lineEdit_pname->clear();
    ui->lineEdit_dname->clear();
    ui->dateEdit->setDate(QDate::currentDate());
    ui->timeEdit->setTime(QTime::currentTime());
    ui->comboBox->setCurrentIndex(0);

    ui->tableWidget->clearSelection();
}

