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
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_receptionistpage
{
public:
    QLabel *label_rw;
    QPushButton *pushButton_appointment;
    QPushButton *pushButton_logout;
    QPushButton *pushButton_precords;
    QPushButton *pushButton_billing;
    QLabel *label;
    QLabel *label_tp;
    QLabel *label_ua;
    QLabel *label_bd;

    void setupUi(QDialog *receptionistpage)
    {
        if (receptionistpage->objectName().isEmpty())
            receptionistpage->setObjectName("receptionistpage");
        receptionistpage->resize(641, 498);
        label_rw = new QLabel(receptionistpage);
        label_rw->setObjectName("label_rw");
        label_rw->setGeometry(QRect(240, 30, 141, 20));
        pushButton_appointment = new QPushButton(receptionistpage);
        pushButton_appointment->setObjectName("pushButton_appointment");
        pushButton_appointment->setGeometry(QRect(339, 170, 131, 91));
        pushButton_logout = new QPushButton(receptionistpage);
        pushButton_logout->setObjectName("pushButton_logout");
        pushButton_logout->setGeometry(QRect(340, 70, 131, 91));
        pushButton_precords = new QPushButton(receptionistpage);
        pushButton_precords->setObjectName("pushButton_precords");
        pushButton_precords->setGeometry(QRect(150, 70, 131, 91));
        pushButton_billing = new QPushButton(receptionistpage);
        pushButton_billing->setObjectName("pushButton_billing");
        pushButton_billing->setGeometry(QRect(150, 170, 131, 91));
        label = new QLabel(receptionistpage);
        label->setObjectName("label");
        label->setGeometry(QRect(280, 290, 63, 20));
        label_tp = new QLabel(receptionistpage);
        label_tp->setObjectName("label_tp");
        label_tp->setGeometry(QRect(130, 330, 161, 20));
        label_ua = new QLabel(receptionistpage);
        label_ua->setObjectName("label_ua");
        label_ua->setGeometry(QRect(130, 370, 251, 20));
        label_bd = new QLabel(receptionistpage);
        label_bd->setObjectName("label_bd");
        label_bd->setGeometry(QRect(130, 420, 161, 20));

        retranslateUi(receptionistpage);

        QMetaObject::connectSlotsByName(receptionistpage);
    } // setupUi

    void retranslateUi(QDialog *receptionistpage)
    {
        receptionistpage->setWindowTitle(QCoreApplication::translate("receptionistpage", "Dialog", nullptr));
        label_rw->setText(QCoreApplication::translate("receptionistpage", "Welcome, [username]", nullptr));
        pushButton_appointment->setText(QCoreApplication::translate("receptionistpage", "Appointments", nullptr));
        pushButton_logout->setText(QCoreApplication::translate("receptionistpage", "Logout", nullptr));
        pushButton_precords->setText(QCoreApplication::translate("receptionistpage", "Patient Records", nullptr));
        pushButton_billing->setText(QCoreApplication::translate("receptionistpage", "Billing", nullptr));
        label->setText(QCoreApplication::translate("receptionistpage", "Summary", nullptr));
        label_tp->setText(QCoreApplication::translate("receptionistpage", "Total Patients: [number]", nullptr));
        label_ua->setText(QCoreApplication::translate("receptionistpage", "Upcoming Appointments [number]", nullptr));
        label_bd->setText(QCoreApplication::translate("receptionistpage", "Billings Due: [number]", nullptr));
    } // retranslateUi

};

namespace Ui {
    class receptionistpage: public Ui_receptionistpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECEPTIONISTPAGE_H
