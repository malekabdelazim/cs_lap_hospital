/********************************************************************************
** Form generated from reading UI file 'receptionistpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECEPTIONISTPAGE_H
#define UI_RECEPTIONISTPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDateTimeEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_receptionistpage
{
public:
    QGroupBox *groupBox_anp;
    QDateEdit *dateEdit_dob;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *lineEdit_patientName;
    QLineEdit *lineEdit_patientID;
    QPushButton *pushButton_addPatient;
    QGroupBox *groupBox_pl;
    QTableWidget *tableWidget_patients;
    QPushButton *pushButton_remove;
    QPushButton *pushButton_refresh;
    QGroupBox *groupBox;
    QLabel *label_patientid;
    QLabel *label_doctor;
    QLabel *label_timeslot;
    QDateTimeEdit *dateTimeEdit;
    QComboBox *comboBox_patientid;
    QComboBox *comboBox_doctorId;
    QPushButton *pushButton_addAppointment;
    QGroupBox *groupBox_apps;
    QTableWidget *tableWidget_apps;
    QPushButton *pushButton_removeapp;
    QPushButton *pushButton_refreshapp;

    void setupUi(QDialog *receptionistpage)
    {
        if (receptionistpage->objectName().isEmpty())
            receptionistpage->setObjectName("receptionistpage");
        receptionistpage->resize(1182, 571);
        groupBox_anp = new QGroupBox(receptionistpage);
        groupBox_anp->setObjectName("groupBox_anp");
        groupBox_anp->setGeometry(QRect(640, 50, 491, 171));
        dateEdit_dob = new QDateEdit(groupBox_anp);
        dateEdit_dob->setObjectName("dateEdit_dob");
        dateEdit_dob->setGeometry(QRect(150, 130, 110, 29));
        label = new QLabel(groupBox_anp);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 40, 63, 20));
        label_2 = new QLabel(groupBox_anp);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 90, 63, 20));
        label_3 = new QLabel(groupBox_anp);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 130, 91, 20));
        lineEdit_patientName = new QLineEdit(groupBox_anp);
        lineEdit_patientName->setObjectName("lineEdit_patientName");
        lineEdit_patientName->setGeometry(QRect(150, 30, 113, 28));
        lineEdit_patientID = new QLineEdit(groupBox_anp);
        lineEdit_patientID->setObjectName("lineEdit_patientID");
        lineEdit_patientID->setGeometry(QRect(150, 80, 113, 28));
        pushButton_addPatient = new QPushButton(groupBox_anp);
        pushButton_addPatient->setObjectName("pushButton_addPatient");
        pushButton_addPatient->setGeometry(QRect(330, 130, 90, 29));
        groupBox_pl = new QGroupBox(receptionistpage);
        groupBox_pl->setObjectName("groupBox_pl");
        groupBox_pl->setGeometry(QRect(640, 290, 521, 231));
        tableWidget_patients = new QTableWidget(groupBox_pl);
        if (tableWidget_patients->columnCount() < 3)
            tableWidget_patients->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_patients->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_patients->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_patients->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        tableWidget_patients->setObjectName("tableWidget_patients");
        tableWidget_patients->setGeometry(QRect(0, 30, 381, 192));
        pushButton_remove = new QPushButton(groupBox_pl);
        pushButton_remove->setObjectName("pushButton_remove");
        pushButton_remove->setGeometry(QRect(400, 120, 111, 29));
        pushButton_refresh = new QPushButton(groupBox_pl);
        pushButton_refresh->setObjectName("pushButton_refresh");
        pushButton_refresh->setGeometry(QRect(410, 60, 90, 29));
        groupBox = new QGroupBox(receptionistpage);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(30, 40, 501, 201));
        label_patientid = new QLabel(groupBox);
        label_patientid->setObjectName("label_patientid");
        label_patientid->setGeometry(QRect(20, 50, 63, 20));
        label_doctor = new QLabel(groupBox);
        label_doctor->setObjectName("label_doctor");
        label_doctor->setGeometry(QRect(20, 100, 63, 20));
        label_timeslot = new QLabel(groupBox);
        label_timeslot->setObjectName("label_timeslot");
        label_timeslot->setGeometry(QRect(20, 150, 63, 20));
        dateTimeEdit = new QDateTimeEdit(groupBox);
        dateTimeEdit->setObjectName("dateTimeEdit");
        dateTimeEdit->setGeometry(QRect(100, 150, 194, 29));
        comboBox_patientid = new QComboBox(groupBox);
        comboBox_patientid->setObjectName("comboBox_patientid");
        comboBox_patientid->setGeometry(QRect(110, 50, 82, 28));
        comboBox_doctorId = new QComboBox(groupBox);
        comboBox_doctorId->setObjectName("comboBox_doctorId");
        comboBox_doctorId->setGeometry(QRect(110, 100, 82, 28));
        pushButton_addAppointment = new QPushButton(groupBox);
        pushButton_addAppointment->setObjectName("pushButton_addAppointment");
        pushButton_addAppointment->setGeometry(QRect(350, 150, 90, 29));
        groupBox_apps = new QGroupBox(receptionistpage);
        groupBox_apps->setObjectName("groupBox_apps");
        groupBox_apps->setGeometry(QRect(30, 290, 561, 231));
        tableWidget_apps = new QTableWidget(groupBox_apps);
        if (tableWidget_apps->columnCount() < 3)
            tableWidget_apps->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_apps->setHorizontalHeaderItem(0, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget_apps->setHorizontalHeaderItem(1, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget_apps->setHorizontalHeaderItem(2, __qtablewidgetitem5);
        tableWidget_apps->setObjectName("tableWidget_apps");
        tableWidget_apps->setGeometry(QRect(0, 30, 381, 192));
        pushButton_removeapp = new QPushButton(groupBox_apps);
        pushButton_removeapp->setObjectName("pushButton_removeapp");
        pushButton_removeapp->setGeometry(QRect(400, 120, 141, 29));
        pushButton_refreshapp = new QPushButton(groupBox_apps);
        pushButton_refreshapp->setObjectName("pushButton_refreshapp");
        pushButton_refreshapp->setGeometry(QRect(420, 60, 90, 29));

        retranslateUi(receptionistpage);

        QMetaObject::connectSlotsByName(receptionistpage);
    } // setupUi

    void retranslateUi(QDialog *receptionistpage)
    {
        receptionistpage->setWindowTitle(QCoreApplication::translate("receptionistpage", "Dialog", nullptr));
        groupBox_anp->setTitle(QCoreApplication::translate("receptionistpage", "Add New Patient", nullptr));
        label->setText(QCoreApplication::translate("receptionistpage", "Name", nullptr));
        label_2->setText(QCoreApplication::translate("receptionistpage", "ID", nullptr));
        label_3->setText(QCoreApplication::translate("receptionistpage", "Date of Birth", nullptr));
        pushButton_addPatient->setText(QCoreApplication::translate("receptionistpage", "Add", nullptr));
        groupBox_pl->setTitle(QCoreApplication::translate("receptionistpage", "Patient List", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_patients->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("receptionistpage", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_patients->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("receptionistpage", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_patients->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("receptionistpage", "DOB", nullptr));
        pushButton_remove->setText(QCoreApplication::translate("receptionistpage", "Remove Patient", nullptr));
        pushButton_refresh->setText(QCoreApplication::translate("receptionistpage", "Refresh", nullptr));
        groupBox->setTitle(QCoreApplication::translate("receptionistpage", "Create Appointment", nullptr));
        label_patientid->setText(QCoreApplication::translate("receptionistpage", "Patient", nullptr));
        label_doctor->setText(QCoreApplication::translate("receptionistpage", "Doctor", nullptr));
        label_timeslot->setText(QCoreApplication::translate("receptionistpage", "Timeslot", nullptr));
        pushButton_addAppointment->setText(QCoreApplication::translate("receptionistpage", "Add", nullptr));
        groupBox_apps->setTitle(QCoreApplication::translate("receptionistpage", "Appointment Schedule", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_apps->horizontalHeaderItem(0);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("receptionistpage", "Patient ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_apps->horizontalHeaderItem(1);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("receptionistpage", "Doctor", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget_apps->horizontalHeaderItem(2);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("receptionistpage", "Timeslot", nullptr));
        pushButton_removeapp->setText(QCoreApplication::translate("receptionistpage", "Cancel Appointment", nullptr));
        pushButton_refreshapp->setText(QCoreApplication::translate("receptionistpage", "Refresh", nullptr));
    } // retranslateUi

};

namespace Ui {
    class receptionistpage: public Ui_receptionistpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECEPTIONISTPAGE_H
