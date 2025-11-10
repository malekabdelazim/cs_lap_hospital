#include "patientrecords.h"
#include "ui_patientrecords.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QCoreApplication>

patientrecords::patientrecords(QWidget *parent, const QString &role) :
    QWidget(parent),
    ui(new Ui::patientrecords),
    userRole(role)
{
    ui->tableWidget_patients->setColumnCount(5);
    ui->tableWidget_patients->setHorizontalHeaderLabels({"ID", "Name", "Age", "Doctor", "History"});
    loadPatients();
}

patientrecords::~patientrecords()
{
    delete ui;
}

void patientrecords::loadPatients()
{
    QString path = QCoreApplication::applicationDirPath() + "/data/patients.txt";
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) return;

    ui->tableWidget_patients->setRowCount(0);
    QTextStream in(&file);
    int row = 0;

    while (!in.atEnd()) {
        QStringList parts = in.readLine().split(",");
        if (parts.size() < 5) continue;
        ui->tableWidget_patients->insertRow(row);
        for (int i = 0; i < 5; ++i)
            ui->tableWidget_patients->setItem(row, i, new QTableWidgetItem(parts[i]));
        row++;
    }
    file.close();
}

void patientrecords::on_pushButton_search_clicked()
{
    QString keyword = ui->lineEdit_search->text().trimmed().toLower();
    for (int r = 0; r < ui->tableWidget_patients->rowCount(); ++r) {
        bool match = false;
        for (int c = 1; c < ui->tableWidget_patients->columnCount(); ++c) {
            if (ui->tableWidget_patients->item(r, c)->text().toLower().contains(keyword)) {
                match = true;
                break;
            }
        }
        ui->tableWidget_patients->setRowHidden(r, !match);
    }
}

void patientrecords::on_pushButton_add_clicked()
{
    if (userRole == "doctor" || userRole == "admin" || userRole == "receptionist") {
        // Open a dialog or form to add patient (not implemented here)
        QMessageBox::information(this, "Add Patient", "Add Patient dialog would open here.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot add patients.");
    }
}

void patientrecords::on_pushButton_edit_clicked()
{
    if (userRole == "doctor" || userRole == "receptionist") {
        QMessageBox::information(this, "Edit Patient", "Edit Patient dialog would open here.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot edit patients.");
    }
}

void patientrecords::on_pushButton_delete_clicked()
{
    if (userRole == "receptionist") {
        QMessageBox::information(this, "Delete Patient", "Selected patient would be deleted.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot delete patients.");
    }
}

void patientrecords::on_pushButton_back_clicked()
{
    this->close();
}
