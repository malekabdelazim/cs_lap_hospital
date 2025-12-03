#include "appointmentpage.h"
#include "ui_appointmentpage.h"
#include "patientrecords.h"
#include <QMessageBox>
#include <QFile>
#include <QDialog>

Appointmentpage::Appointmentpage(QDialog *parent, const QString& role)
    : QDialog(parent)
    , ui(new Ui::Appointmentpage)
    , userRole(role)
{
    ui->setupUi(this);
    setWindowFlags(Qt::Window);
    ui->tableWidget_appointments->setColumnCount(6);
    ui->tableWidget_appointments->setHorizontalHeaderLabels(
        {"ID", "Patient", "Doctor", "Date", "Time", "Status"}
        );
    loadAppointments();
}
void Appointmentpage::loadAppointments()
{
    if (!ui->tableWidget_appointments) return;

    ui->tableWidget_appointments->setRowCount(0);

    QList<Appointment> list = manager.getAllAppointments();

    for (const Appointment &a : list) {
        int row = ui->tableWidget_appointments->rowCount();
        ui->tableWidget_appointments->insertRow(row);

        // We skip showing the ID to keep it clean, but you can add it if you want
        ui->tableWidget_appointments->setItem(row, 0, new QTableWidgetItem(a.id));
        ui->tableWidget_appointments->setItem(row, 1, new QTableWidgetItem(a.patientName));
        ui->tableWidget_appointments->setItem(row, 2, new QTableWidgetItem(a.doctorName));
        ui->tableWidget_appointments->setItem(row, 3, new QTableWidgetItem(a.date));
        ui->tableWidget_appointments->setItem(row, 4, new QTableWidgetItem(a.time));
        ui->tableWidget_appointments->setItem(row, 5, new QTableWidgetItem(a.status));
    }
}
Appointmentpage::~Appointmentpage()
{
    delete ui;
}

void Appointmentpage::on_pushButton_add_clicked()
{
    // Gather Input
    QString doc = ui->lineEdit_dname->text().trimmed();
    QString pat = ui->lineEdit_pname->text().trimmed();
    QString id  = ui->lineEdit_ID->text().trimmed();  // ✅ User-provided ID
    QString date = ui->dateEdit->date().toString("yyyy-MM-dd");
    QString time = ui->timeEdit->time().toString("HH:mm");
    QString sch  = ui->comboBox->currentText();

    if(id.isEmpty() || doc.isEmpty() || pat.isEmpty()) {
        QMessageBox::warning(this, "Missing Info", "Please fill in all fields.");
        return;
    }
    QList<Appointment> all = manager.getAllAppointments();
    for (const Appointment &a : all) {
        if(a.id == id) {
            QMessageBox::warning(this, "Duplicate ID",
                                 "This Patient ID already exists. Please use a different ID.");
            return; // ❌ Stop adding
        }
    }
     QDateTime selectedDateTime(ui->dateEdit->date(), ui->timeEdit->time());
    for (const Appointment &a : all) {
        QDateTime apptDateTime(QDate::fromString(a.date, "yyyy-MM-dd"),
                               QTime::fromString(a.time, "HH:mm"));
        if(a.doctorName == doc && apptDateTime == selectedDateTime) {
            QMessageBox::warning(this, "Doctor Busy",
                                 "This doctor already has an appointment at the selected date and time.");
            return;
        }
    }


    if(selectedDateTime < QDateTime::currentDateTime() && sch != "Completed") {
        QMessageBox::warning(this,
                             "Invalid Appointment",
                             "You cannot add an appointment before the current date and time unless it is completed.");
        return;
    }


    // Create Object
    Appointment appt;
    appt.id = id;
    appt.doctorName = doc;
    appt.patientName = pat;
    appt.date = date;
    appt.time = time;
    appt.status = sch;

    // Save
    if(manager.addAppointment(appt)) {
        QMessageBox::information(this, "Success", "Appointment Booked!");
        loadAppointments(); // Refresh Table immediately
    } else {
        QMessageBox::critical(this, "Error", "Could not save to file.");
    }
}


void Appointmentpage::on_pushButton_delete_clicked()
{
        // 1. Check if row selected
        int row = ui->tableWidget_appointments->currentRow();
        if(row < 0) {
            QMessageBox::warning(this, "Select", "Please select an appointment to delete.");
            return;
        }

        // 2. Get ID from Hidden Column (Index 4)
        QTableWidgetItem* idItem = ui->tableWidget_appointments->item(row, 0);

        if (!idItem) {
            QMessageBox::critical(this, "Error", "No ID found in selected row.");
            return;
        }

        QString targetId = idItem->text().trimmed();
        // 3. Confirm
        QMessageBox::StandardButton reply;
        reply = QMessageBox::question(this, "Delete", "Are you sure?", QMessageBox::Yes|QMessageBox::No);
        if (reply == QMessageBox::No) return;

        // 4. Delete and Refresh
        if(manager.deleteAppointment(targetId)) {
            loadAppointments();
            QMessageBox::information(this, "Success", "Appointment deleted.");
        } else {
            QMessageBox::critical(this, "Error", "Could not delete appointment.");
        }
}


void Appointmentpage::on_pushButton_clear_clicked()
{
    ui->lineEdit_dname->clear();
    ui->lineEdit_pname->clear();
    ui->lineEdit_ID->clear();
    // Reset Date/Time to current
    ui->dateEdit->setDate(QDate::currentDate());
    ui->timeEdit->setTime(QTime::currentTime());

    if(ui->comboBox->count() > 0) ui->comboBox->setCurrentIndex(0);
}


void Appointmentpage::on_pushButton_Back_clicked()
{

        this->close();
        if (this->parentWidget()) {
            this->parentWidget()->show();
        }
}

