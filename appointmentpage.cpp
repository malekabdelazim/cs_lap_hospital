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
    connect(ui->tableWidget_appointments, &QTableWidget::itemClicked,
            this, &Appointmentpage::on_tableWidget_appointments_itemClicked);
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


        ui->tableWidget_appointments->setItem(row, 0, new QTableWidgetItem(a.id));
        ui->tableWidget_appointments->setItem(row, 1, new QTableWidgetItem(a.patientName));
        ui->tableWidget_appointments->setItem(row, 2, new QTableWidgetItem(a.doctorName));
        ui->tableWidget_appointments->setItem(row, 3, new QTableWidgetItem(a.date));
        ui->tableWidget_appointments->setItem(row, 4, new QTableWidgetItem(a.time));
        ui->tableWidget_appointments->setItem(row, 5, new QTableWidgetItem(a.status));
    }
    updateNoShowStats();
}
Appointmentpage::~Appointmentpage()
{
    delete ui;
}

void Appointmentpage::on_pushButton_add_clicked()
{
    QString doc = ui->lineEdit_dname->text().trimmed();
    QString pat = ui->lineEdit_pname->text().trimmed();
    QString id  = ui->lineEdit_ID->text().trimmed();
    QString date = ui->dateEdit->date().toString("yyyy-MM-dd");
    QString time = ui->timeEdit->time().toString("HH:mm");
    QString sch  = ui->comboBox->currentText();

    if (doc.contains(',') || pat.contains(',')|| id.contains(',')) {
        QMessageBox::warning(this,"Error", "Fields cannot contain commas (,).");
        return;
    }

    if(id.isEmpty() || doc.isEmpty() || pat.isEmpty()) {
        QMessageBox::warning(this, "Missing Info", "Please fill in all fields.");
        return;
    }
    QList<Appointment> all = manager.getAllAppointments();
    for (const Appointment &a : all) {
        if(a.id == id) {
            QMessageBox::warning(this, "Duplicate ID",
                                 "This Patient ID already exists. Please use a different ID.");
            return;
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
    if (sch == "Cancelled" || sch == "No-Show"){
        QMessageBox::warning(this, "No Appointment",
                             "Cannot add a cancelled appointment.");
        return;
    }


    if(selectedDateTime < QDateTime::currentDateTime() && sch != "Completed") {
        QMessageBox::warning(this,
                             "Invalid Appointment",
                             "You cannot add an appointment before the current date and time unless it is completed.");
        return;
    }


    Appointment appt;
    appt.id = id;
    appt.doctorName = doc;
    appt.patientName = pat;
    appt.date = date;
    appt.time = time;
    appt.status = sch;

    if(manager.addAppointment(appt)) {
        QMessageBox::information(this, "Success", "Appointment Booked!");
        loadAppointments();
    } else {
        QMessageBox::critical(this, "Error", "Could not save to file.");
    }
}


void Appointmentpage::on_pushButton_delete_clicked()
{

        int row = ui->tableWidget_appointments->currentRow();
        if(row < 0) {
            QMessageBox::warning(this, "Select", "Please select an appointment to delete.");
            return;
        }


        QTableWidgetItem* idItem = ui->tableWidget_appointments->item(row, 0);

        if (!idItem) {
            QMessageBox::critical(this, "Error", "No ID found in selected row.");
            return;
        }

        QString targetId = idItem->text().trimmed();

        QMessageBox::StandardButton reply;
        reply = QMessageBox::question(this, "Delete", "Are you sure?", QMessageBox::Yes|QMessageBox::No);
        if (reply == QMessageBox::No) return;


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
void Appointmentpage::on_tableWidget_appointments_itemClicked(QTableWidgetItem *item)
{
    int row = item->row();

    QString id = ui->tableWidget_appointments->item(row, 0)->text();
    QString pName = ui->tableWidget_appointments->item(row, 1)->text();
    QString dName = ui->tableWidget_appointments->item(row, 2)->text();
    QString dateStr = ui->tableWidget_appointments->item(row, 3)->text();
    QString timeStr = ui->tableWidget_appointments->item(row, 4)->text();
    QString status = ui->tableWidget_appointments->item(row, 5)->text();

    ui->lineEdit_ID->setText(id);
    ui->lineEdit_pname->setText(pName);
    ui->lineEdit_dname->setText(dName);

    QDate dateVal = QDate::fromString(dateStr, "yyyy-MM-dd");
    if (dateVal.isValid()) {
        ui->dateEdit->setDate(dateVal);
    }

    QTime timeVal = QTime::fromString(timeStr, "HH:mm");
    if (timeVal.isValid()) {
        ui->timeEdit->setTime(timeVal);
    }
    ui->comboBox->setCurrentText(status);
}

void Appointmentpage::on_pushButton_edit_clicked()
{
    int row = ui->tableWidget_appointments->currentRow();
    if(row < 0) {
        QMessageBox::warning(this, "Select", "Please select an appointment from the table to edit.");
        return;
    }


    QString id = ui->lineEdit_ID->text();


    QString doc = ui->lineEdit_dname->text();
    QString pat = ui->lineEdit_pname->text();
    QString sta = ui->comboBox->currentText();
    QString date = ui->dateEdit->date().toString("yyyy-MM-dd");
    QString time = ui->timeEdit->time().toString("HH:mm");

    if (doc.contains(',') || pat.contains(',')|| id.contains(',')) {
        QMessageBox::warning(this,"Error", "Fields cannot contain commas (,).");
        return;
    }

    if(id.isEmpty() || doc.isEmpty() || pat.isEmpty()) {
        QMessageBox::warning(this, "Missing Info", "Please fill in all fields.");
        return;
    }
       QList<Appointment> all = manager.getAllAppointments();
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



        if(selectedDateTime < QDateTime::currentDateTime() && sta != "Completed") {
            QMessageBox::warning(this,
                                 "Invalid Appointment",
                                 "You cannot add an appointment before the current date and time unless it is completed.");
            return;
        }

    Appointment appt;
    appt.id = id;
    appt.doctorName = doc;
    appt.patientName = pat;
    appt.date = date;
    appt.time = time;
    appt.status = sta;

    if(manager.updateAppointment(appt)) {
        QMessageBox::information(this, "Success", "Appointment updated successfully!");
        loadAppointments();
        on_pushButton_clear_clicked();
    } else {
        QMessageBox::critical(this, "Error", "Could not update appointment.");
    }
}

void Appointmentpage::updateNoShowStats()
{
    QList<Appointment> all = manager.getAllAppointments();
    QMap<QString, int> totalPerDoctor;
    QMap<QString, int> noShowPerDoctor;
    QMap<QString, int> cancelledPerDoctor;

    for (const Appointment &a : all) {
        totalPerDoctor[a.doctorName]++;
        if (a.status == "No-Show") noShowPerDoctor[a.doctorName]++;
        if (a.status == "Cancelled") cancelledPerDoctor[a.doctorName]++;
    }

    ui->tableWidget_stats->setRowCount(0);

    for (auto doctor : totalPerDoctor.keys()) {
        int row = ui->tableWidget_stats->rowCount();
        ui->tableWidget_stats->insertRow(row);

        int total = totalPerDoctor[doctor];
        int noShow = noShowPerDoctor.value(doctor, 0);
        int cancelled = cancelledPerDoctor.value(doctor, 0);

        double noShowPerc;
        if (total > 0) {
            noShowPerc = (noShow * 100.0) / total;
        } else {
            noShowPerc = 0;
        }

        double cancelledPerc;
        if (total > 0) {
            cancelledPerc = (cancelled * 100.0) / total;
        } else {
            cancelledPerc = 0;
        }

        ui->tableWidget_stats->setItem(row, 0, new QTableWidgetItem(doctor));
        ui->tableWidget_stats->setItem(row, 1, new QTableWidgetItem(QString::number(noShowPerc, 'f', 1) + "%"));
        ui->tableWidget_stats->setItem(row, 2, new QTableWidgetItem(QString::number(cancelledPerc, 'f', 1) + "%"));


        QString color;
        if(noShowPerc > 20 || cancelledPerc > 20) color = "red";
        else if(noShowPerc > 10 || cancelledPerc > 10) color = "yellow";
        else color = "green";

        QTableWidgetItem* indicator = new QTableWidgetItem();
        indicator->setBackground(QBrush(QColor(color)));
        ui->tableWidget_stats->setItem(row, 3, indicator);
    }

    ui->tableWidget_stats->resizeColumnsToContents();
}

