/********************************************************************************
** Form generated from reading UI file 'receptionistpage.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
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
    QPushButton *pushButton_logout;
    QPushButton *pushButton_precords;
    QPushButton *pushButton_billing;
    QPushButton *pushButton_appointment;

    void setupUi(QDialog *receptionistpage)
    {
        if (receptionistpage->objectName().isEmpty())
            receptionistpage->setObjectName("receptionistpage");
        receptionistpage->resize(857, 571);
        label_rw = new QLabel(receptionistpage);
        label_rw->setObjectName("label_rw");
        label_rw->setGeometry(QRect(330, 80, 141, 20));
        pushButton_logout = new QPushButton(receptionistpage);
        pushButton_logout->setObjectName("pushButton_logout");
        pushButton_logout->setGeometry(QRect(431, 130, 131, 91));
        pushButton_precords = new QPushButton(receptionistpage);
        pushButton_precords->setObjectName("pushButton_precords");
        pushButton_precords->setGeometry(QRect(241, 130, 131, 91));
        pushButton_billing = new QPushButton(receptionistpage);
        pushButton_billing->setObjectName("pushButton_billing");
        pushButton_billing->setGeometry(QRect(241, 230, 131, 91));
        pushButton_appointment = new QPushButton(receptionistpage);
        pushButton_appointment->setObjectName("pushButton_appointment");
        pushButton_appointment->setGeometry(QRect(430, 230, 131, 91));

        retranslateUi(receptionistpage);

        QMetaObject::connectSlotsByName(receptionistpage);
    } // setupUi

    void retranslateUi(QDialog *receptionistpage)
    {
        receptionistpage->setWindowTitle(QCoreApplication::translate("receptionistpage", "Dialog", nullptr));
        label_rw->setText(QCoreApplication::translate("receptionistpage", "Welcome, [username]", nullptr));
        pushButton_logout->setText(QCoreApplication::translate("receptionistpage", "Logout", nullptr));
        pushButton_precords->setText(QCoreApplication::translate("receptionistpage", "Patient Records", nullptr));
        pushButton_billing->setText(QCoreApplication::translate("receptionistpage", "Billing", nullptr));
        pushButton_appointment->setText(QCoreApplication::translate("receptionistpage", "Appointment", nullptr));
    } // retranslateUi

};

namespace Ui {
    class receptionistpage: public Ui_receptionistpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECEPTIONISTPAGE_H
