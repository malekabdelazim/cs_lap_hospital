/********************************************************************************
** Form generated from reading UI file 'billingpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BILLINGPAGE_H
#define UI_BILLINGPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_billing
{
public:
    QPushButton *pushButton_markPaid;
    QPushButton *pushButton_exportCSV;
    QLabel *label;
    QPushButton *pushButton_generateBill;
    QPushButton *pushButton_Back;
    QLineEdit *lineEdit_searchPatient;
    QLabel *label_2;
    QTableWidget *tableWidget_billing;
    QComboBox *comboBox_status;

    void setupUi(QDialog *billing)
    {
        if (billing->objectName().isEmpty())
            billing->setObjectName("billing");
        billing->resize(519, 540);
        pushButton_markPaid = new QPushButton(billing);
        pushButton_markPaid->setObjectName("pushButton_markPaid");
        pushButton_markPaid->setGeometry(QRect(130, 460, 100, 32));
        pushButton_exportCSV = new QPushButton(billing);
        pushButton_exportCSV->setObjectName("pushButton_exportCSV");
        pushButton_exportCSV->setGeometry(QRect(270, 410, 100, 32));
        label = new QLabel(billing);
        label->setObjectName("label");
        label->setGeometry(QRect(220, 70, 101, 16));
        pushButton_generateBill = new QPushButton(billing);
        pushButton_generateBill->setObjectName("pushButton_generateBill");
        pushButton_generateBill->setGeometry(QRect(130, 410, 100, 32));
        pushButton_Back = new QPushButton(billing);
        pushButton_Back->setObjectName("pushButton_Back");
        pushButton_Back->setGeometry(QRect(270, 460, 100, 32));
        lineEdit_searchPatient = new QLineEdit(billing);
        lineEdit_searchPatient->setObjectName("lineEdit_searchPatient");
        lineEdit_searchPatient->setGeometry(QRect(160, 130, 113, 21));
        label_2 = new QLabel(billing);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(110, 130, 58, 16));
        tableWidget_billing = new QTableWidget(billing);
        tableWidget_billing->setObjectName("tableWidget_billing");
        tableWidget_billing->setGeometry(QRect(130, 180, 256, 192));
        comboBox_status = new QComboBox(billing);
        comboBox_status->addItem(QString());
        comboBox_status->addItem(QString());
        comboBox_status->addItem(QString());
        comboBox_status->setObjectName("comboBox_status");
        comboBox_status->setGeometry(QRect(280, 130, 103, 32));

        retranslateUi(billing);

        QMetaObject::connectSlotsByName(billing);
    } // setupUi

    void retranslateUi(QDialog *billing)
    {
        billing->setWindowTitle(QCoreApplication::translate("billing", "Dialog", nullptr));
        pushButton_markPaid->setText(QCoreApplication::translate("billing", "Mark Paid", nullptr));
        pushButton_exportCSV->setText(QCoreApplication::translate("billing", "Export CSV", nullptr));
        label->setText(QCoreApplication::translate("billing", "Billing Records", nullptr));
        pushButton_generateBill->setText(QCoreApplication::translate("billing", "Generate Bill", nullptr));
        pushButton_Back->setText(QCoreApplication::translate("billing", "Back", nullptr));
        label_2->setText(QCoreApplication::translate("billing", "Filters:", nullptr));
        comboBox_status->setItemText(0, QCoreApplication::translate("billing", "pending", nullptr));
        comboBox_status->setItemText(1, QCoreApplication::translate("billing", "paid", nullptr));
        comboBox_status->setItemText(2, QCoreApplication::translate("billing", "unpaid", nullptr));

    } // retranslateUi

};

namespace Ui {
    class billing: public Ui_billing {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BILLINGPAGE_H
