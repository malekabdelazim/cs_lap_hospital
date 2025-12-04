/********************************************************************************
** Form generated from reading UI file 'appointmentpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPOINTMENTPAGE_H
#define UI_APPOINTMENTPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTimeEdit>

QT_BEGIN_NAMESPACE

class Ui_Appointmentpage
{
public:
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QLabel *label_7;
    QPushButton *pushButton_add;
    QPushButton *pushButton_delete;
    QPushButton *pushButton_clear;
    QTableWidget *tableWidget_appointments;
    QLineEdit *lineEdit_ID;
    QLineEdit *lineEdit_pname;
    QLineEdit *lineEdit_dname;
    QDateEdit *dateEdit;
    QTimeEdit *timeEdit;
    QComboBox *comboBox;
    QPushButton *pushButton_Back;
    QTableWidget *tableWidget_stats;
    QPushButton *pushButton_edit;

    void setupUi(QDialog *Appointmentpage)
    {
        if (Appointmentpage->objectName().isEmpty())
            Appointmentpage->setObjectName("Appointmentpage");
        Appointmentpage->resize(1136, 513);
        label = new QLabel(Appointmentpage);
        label->setObjectName("label");
        label->setGeometry(QRect(260, 20, 101, 16));
        label_2 = new QLabel(Appointmentpage);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 50, 121, 16));
        label_3 = new QLabel(Appointmentpage);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 90, 101, 16));
        label_4 = new QLabel(Appointmentpage);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(30, 130, 91, 16));
        label_5 = new QLabel(Appointmentpage);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(30, 170, 101, 16));
        label_6 = new QLabel(Appointmentpage);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(30, 210, 58, 16));
        label_7 = new QLabel(Appointmentpage);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(30, 250, 58, 16));
        pushButton_add = new QPushButton(Appointmentpage);
        pushButton_add->setObjectName("pushButton_add");
        pushButton_add->setGeometry(QRect(30, 290, 100, 32));
        pushButton_delete = new QPushButton(Appointmentpage);
        pushButton_delete->setObjectName("pushButton_delete");
        pushButton_delete->setGeometry(QRect(170, 290, 100, 32));
        pushButton_clear = new QPushButton(Appointmentpage);
        pushButton_clear->setObjectName("pushButton_clear");
        pushButton_clear->setGeometry(QRect(470, 290, 100, 32));
        tableWidget_appointments = new QTableWidget(Appointmentpage);
        if (tableWidget_appointments->columnCount() < 6)
            tableWidget_appointments->setColumnCount(6);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_appointments->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_appointments->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_appointments->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_appointments->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget_appointments->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget_appointments->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        tableWidget_appointments->setObjectName("tableWidget_appointments");
        tableWidget_appointments->setGeometry(QRect(30, 330, 531, 101));
        lineEdit_ID = new QLineEdit(Appointmentpage);
        lineEdit_ID->setObjectName("lineEdit_ID");
        lineEdit_ID->setGeometry(QRect(150, 50, 301, 31));
        lineEdit_pname = new QLineEdit(Appointmentpage);
        lineEdit_pname->setObjectName("lineEdit_pname");
        lineEdit_pname->setGeometry(QRect(150, 90, 301, 31));
        lineEdit_dname = new QLineEdit(Appointmentpage);
        lineEdit_dname->setObjectName("lineEdit_dname");
        lineEdit_dname->setGeometry(QRect(150, 130, 301, 31));
        dateEdit = new QDateEdit(Appointmentpage);
        dateEdit->setObjectName("dateEdit");
        dateEdit->setGeometry(QRect(150, 170, 110, 22));
        timeEdit = new QTimeEdit(Appointmentpage);
        timeEdit->setObjectName("timeEdit");
        timeEdit->setGeometry(QRect(150, 210, 118, 22));
        comboBox = new QComboBox(Appointmentpage);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(140, 240, 261, 41));
        pushButton_Back = new QPushButton(Appointmentpage);
        pushButton_Back->setObjectName("pushButton_Back");
        pushButton_Back->setGeometry(QRect(460, 190, 90, 29));
        tableWidget_stats = new QTableWidget(Appointmentpage);
        if (tableWidget_stats->columnCount() < 4)
            tableWidget_stats->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidget_stats->setHorizontalHeaderItem(0, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableWidget_stats->setHorizontalHeaderItem(1, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableWidget_stats->setHorizontalHeaderItem(2, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableWidget_stats->setHorizontalHeaderItem(3, __qtablewidgetitem9);
        tableWidget_stats->setObjectName("tableWidget_stats");
        tableWidget_stats->setGeometry(QRect(600, 30, 501, 192));
        pushButton_edit = new QPushButton(Appointmentpage);
        pushButton_edit->setObjectName("pushButton_edit");
        pushButton_edit->setGeometry(QRect(320, 290, 90, 31));

        retranslateUi(Appointmentpage);

        QMetaObject::connectSlotsByName(Appointmentpage);
    } // setupUi

    void retranslateUi(QDialog *Appointmentpage)
    {
        Appointmentpage->setWindowTitle(QCoreApplication::translate("Appointmentpage", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("Appointmentpage", "Appointments", nullptr));
        label_2->setText(QCoreApplication::translate("Appointmentpage", "Appointment ID:", nullptr));
        label_3->setText(QCoreApplication::translate("Appointmentpage", "Patient Name:", nullptr));
        label_4->setText(QCoreApplication::translate("Appointmentpage", "Doctor Name:", nullptr));
        label_5->setText(QCoreApplication::translate("Appointmentpage", "Date:", nullptr));
        label_6->setText(QCoreApplication::translate("Appointmentpage", "Time:", nullptr));
        label_7->setText(QCoreApplication::translate("Appointmentpage", "Status:", nullptr));
        pushButton_add->setText(QCoreApplication::translate("Appointmentpage", "Add", nullptr));
        pushButton_delete->setText(QCoreApplication::translate("Appointmentpage", "Delete", nullptr));
        pushButton_clear->setText(QCoreApplication::translate("Appointmentpage", "Clear", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_appointments->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("Appointmentpage", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_appointments->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("Appointmentpage", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_appointments->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("Appointmentpage", "Doctor ", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_appointments->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("Appointmentpage", "Date", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_appointments->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("Appointmentpage", "Time", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget_appointments->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("Appointmentpage", "Status", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("Appointmentpage", "Scheduled", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("Appointmentpage", "No-Show", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("Appointmentpage", "Checked-In", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("Appointmentpage", "In Progress", nullptr));
        comboBox->setItemText(4, QCoreApplication::translate("Appointmentpage", "Completed", nullptr));
        comboBox->setItemText(5, QCoreApplication::translate("Appointmentpage", "Cancelled", nullptr));

        pushButton_Back->setText(QCoreApplication::translate("Appointmentpage", "Back", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget_stats->horizontalHeaderItem(0);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("Appointmentpage", "Doctor", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableWidget_stats->horizontalHeaderItem(1);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("Appointmentpage", "No Show %", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableWidget_stats->horizontalHeaderItem(2);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("Appointmentpage", "Cancelled", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableWidget_stats->horizontalHeaderItem(3);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("Appointmentpage", "Color", nullptr));
        pushButton_edit->setText(QCoreApplication::translate("Appointmentpage", "Edit", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Appointmentpage: public Ui_Appointmentpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPOINTMENTPAGE_H
