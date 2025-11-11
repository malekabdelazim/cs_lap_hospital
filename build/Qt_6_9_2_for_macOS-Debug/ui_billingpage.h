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

class Ui_billingpage
{
public:
    QLabel *label;
    QPushButton *pushbutton_filter;
    QComboBox *comboBox;
    QPushButton *pushbutton_exportCSV;
    QPushButton *pushbutton_generateBill;
    QLineEdit *lineEdit_searchPatient;
    QPushButton *pushbutton_markPaid;
    QPushButton *pushbutton_Back;
    QTableWidget *tableWidget_billing;

    void setupUi(QDialog *billingpage)
    {
        if (billingpage->objectName().isEmpty())
            billingpage->setObjectName("billingpage");
        billingpage->resize(511, 486);
        label = new QLabel(billingpage);
        label->setObjectName("label");
        label->setGeometry(QRect(210, 20, 101, 16));
        pushbutton_filter = new QPushButton(billingpage);
        pushbutton_filter->setObjectName("pushbutton_filter");
        pushbutton_filter->setGeometry(QRect(360, 80, 51, 32));
        comboBox = new QComboBox(billingpage);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(230, 80, 103, 32));
        pushbutton_exportCSV = new QPushButton(billingpage);
        pushbutton_exportCSV->setObjectName("pushbutton_exportCSV");
        pushbutton_exportCSV->setGeometry(QRect(260, 370, 91, 32));
        pushbutton_generateBill = new QPushButton(billingpage);
        pushbutton_generateBill->setObjectName("pushbutton_generateBill");
        pushbutton_generateBill->setGeometry(QRect(100, 370, 91, 32));
        lineEdit_searchPatient = new QLineEdit(billingpage);
        lineEdit_searchPatient->setObjectName("lineEdit_searchPatient");
        lineEdit_searchPatient->setGeometry(QRect(100, 80, 113, 21));
        pushbutton_markPaid = new QPushButton(billingpage);
        pushbutton_markPaid->setObjectName("pushbutton_markPaid");
        pushbutton_markPaid->setGeometry(QRect(100, 420, 91, 32));
        pushbutton_Back = new QPushButton(billingpage);
        pushbutton_Back->setObjectName("pushbutton_Back");
        pushbutton_Back->setGeometry(QRect(260, 420, 91, 32));
        tableWidget_billing = new QTableWidget(billingpage);
        tableWidget_billing->setObjectName("tableWidget_billing");
        tableWidget_billing->setGeometry(QRect(100, 150, 256, 192));

        retranslateUi(billingpage);

        QMetaObject::connectSlotsByName(billingpage);
    } // setupUi

    void retranslateUi(QDialog *billingpage)
    {
        billingpage->setWindowTitle(QCoreApplication::translate("billingpage", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("billingpage", "Billing Records", nullptr));
        pushbutton_filter->setText(QCoreApplication::translate("billingpage", "filter", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("billingpage", "paid", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("billingpage", "unpaid", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("billingpage", "pending", nullptr));

        pushbutton_exportCSV->setText(QCoreApplication::translate("billingpage", "Export CSV", nullptr));
        pushbutton_generateBill->setText(QCoreApplication::translate("billingpage", "Generate Bill", nullptr));
        pushbutton_markPaid->setText(QCoreApplication::translate("billingpage", "Mark Paid", nullptr));
        pushbutton_Back->setText(QCoreApplication::translate("billingpage", "Back", nullptr));
    } // retranslateUi

};

namespace Ui {
    class billingpage: public Ui_billingpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BILLINGPAGE_H
