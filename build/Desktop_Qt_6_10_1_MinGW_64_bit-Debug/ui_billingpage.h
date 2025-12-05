/********************************************************************************
** Form generated from reading UI file 'billingpage.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BILLINGPAGE_H
#define UI_BILLINGPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_billingpage
{
public:
    QLabel *label;
    QLineEdit *lineEdit_PatientName;
    QLineEdit *lineEdit_Cost;
    QLineEdit *lineEdit_Insurance;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *pushButton_generateBill;
    QTableWidget *tableWidget_billing;
    QPushButton *pushButton_export;
    QLabel *label_5;
    QTableWidget *tableWidget_stats;
    QPushButton *pushButton_exportStats;
    QLabel *label_stat_totalPatients;
    QWidget *verticalLayoutWidget;
    QVBoxLayout *chartContainer;
    QPushButton *pushButton_refreshStats;
    QPushButton *pushButton_Back;
    QLabel *label_stat_topDoctor;

    void setupUi(QDialog *billingpage)
    {
        if (billingpage->objectName().isEmpty())
            billingpage->setObjectName("billingpage");
        billingpage->resize(1212, 777);
        label = new QLabel(billingpage);
        label->setObjectName("label");
        label->setGeometry(QRect(570, 20, 101, 21));
        lineEdit_PatientName = new QLineEdit(billingpage);
        lineEdit_PatientName->setObjectName("lineEdit_PatientName");
        lineEdit_PatientName->setGeometry(QRect(170, 30, 113, 28));
        lineEdit_Cost = new QLineEdit(billingpage);
        lineEdit_Cost->setObjectName("lineEdit_Cost");
        lineEdit_Cost->setGeometry(QRect(170, 80, 113, 28));
        lineEdit_Insurance = new QLineEdit(billingpage);
        lineEdit_Insurance->setObjectName("lineEdit_Insurance");
        lineEdit_Insurance->setGeometry(QRect(170, 140, 113, 28));
        label_2 = new QLabel(billingpage);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 30, 91, 20));
        label_3 = new QLabel(billingpage);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 80, 111, 20));
        label_4 = new QLabel(billingpage);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 140, 131, 20));
        pushButton_generateBill = new QPushButton(billingpage);
        pushButton_generateBill->setObjectName("pushButton_generateBill");
        pushButton_generateBill->setGeometry(QRect(120, 210, 90, 29));
        tableWidget_billing = new QTableWidget(billingpage);
        if (tableWidget_billing->columnCount() < 5)
            tableWidget_billing->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_billing->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_billing->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_billing->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_billing->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget_billing->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        tableWidget_billing->setObjectName("tableWidget_billing");
        tableWidget_billing->setGeometry(QRect(380, 60, 621, 321));
        pushButton_export = new QPushButton(billingpage);
        pushButton_export->setObjectName("pushButton_export");
        pushButton_export->setGeometry(QRect(260, 270, 111, 29));
        label_5 = new QLabel(billingpage);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(80, 390, 111, 20));
        tableWidget_stats = new QTableWidget(billingpage);
        if (tableWidget_stats->columnCount() < 2)
            tableWidget_stats->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget_stats->setHorizontalHeaderItem(0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidget_stats->setHorizontalHeaderItem(1, __qtablewidgetitem6);
        tableWidget_stats->setObjectName("tableWidget_stats");
        tableWidget_stats->setGeometry(QRect(10, 440, 256, 121));
        pushButton_exportStats = new QPushButton(billingpage);
        pushButton_exportStats->setObjectName("pushButton_exportStats");
        pushButton_exportStats->setGeometry(QRect(70, 640, 111, 29));
        label_stat_totalPatients = new QLabel(billingpage);
        label_stat_totalPatients->setObjectName("label_stat_totalPatients");
        label_stat_totalPatients->setGeometry(QRect(60, 580, 111, 20));
        verticalLayoutWidget = new QWidget(billingpage);
        verticalLayoutWidget->setObjectName("verticalLayoutWidget");
        verticalLayoutWidget->setGeometry(QRect(400, 400, 501, 261));
        chartContainer = new QVBoxLayout(verticalLayoutWidget);
        chartContainer->setObjectName("chartContainer");
        chartContainer->setContentsMargins(0, 0, 0, 0);
        pushButton_refreshStats = new QPushButton(billingpage);
        pushButton_refreshStats->setObjectName("pushButton_refreshStats");
        pushButton_refreshStats->setGeometry(QRect(270, 210, 90, 29));
        pushButton_Back = new QPushButton(billingpage);
        pushButton_Back->setObjectName("pushButton_Back");
        pushButton_Back->setGeometry(QRect(120, 270, 90, 29));
        label_stat_topDoctor = new QLabel(billingpage);
        label_stat_topDoctor->setObjectName("label_stat_topDoctor");
        label_stat_topDoctor->setGeometry(QRect(60, 610, 151, 20));

        retranslateUi(billingpage);

        QMetaObject::connectSlotsByName(billingpage);
    } // setupUi

    void retranslateUi(QDialog *billingpage)
    {
        billingpage->setWindowTitle(QCoreApplication::translate("billingpage", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("billingpage", "Billing Records", nullptr));
        label_2->setText(QCoreApplication::translate("billingpage", "Patient Name", nullptr));
        label_3->setText(QCoreApplication::translate("billingpage", "Treatment Cost", nullptr));
        label_4->setText(QCoreApplication::translate("billingpage", "Insurance Coverage", nullptr));
        pushButton_generateBill->setText(QCoreApplication::translate("billingpage", "Generate Bill", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_billing->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("billingpage", "Patient Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_billing->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("billingpage", "Treatment Cost", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_billing->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("billingpage", "Insurance", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_billing->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("billingpage", "Remaining Amount", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_billing->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("billingpage", "Status", nullptr));
        pushButton_export->setText(QCoreApplication::translate("billingpage", "Export to CSV", nullptr));
        label_5->setText(QCoreApplication::translate("billingpage", "Hospital Report", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget_stats->horizontalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("billingpage", "Doctor", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget_stats->horizontalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("billingpage", "Appointment", nullptr));
        pushButton_exportStats->setText(QCoreApplication::translate("billingpage", "Export to CSV", nullptr));
        label_stat_totalPatients->setText(QCoreApplication::translate("billingpage", "Total Patients: 0", nullptr));
        pushButton_refreshStats->setText(QCoreApplication::translate("billingpage", "Refresh Stats", nullptr));
        pushButton_Back->setText(QCoreApplication::translate("billingpage", "Back", nullptr));
        label_stat_topDoctor->setText(QCoreApplication::translate("billingpage", "Most Booked Doctor: ", nullptr));
    } // retranslateUi

};

namespace Ui {
    class billingpage: public Ui_billingpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BILLINGPAGE_H
