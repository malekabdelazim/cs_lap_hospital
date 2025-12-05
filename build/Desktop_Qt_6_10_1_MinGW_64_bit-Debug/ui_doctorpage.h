/********************************************************************************
** Form generated from reading UI file 'doctorpage.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DOCTORPAGE_H
#define UI_DOCTORPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_DoctorPage
{
public:
    QPushButton *pushButton_precords;
    QPushButton *pushButton_billing;
    QPushButton *pushButton_appointment;
    QPushButton *pushButton_logout;
    QLabel *label_welcome;

    void setupUi(QDialog *DoctorPage)
    {
        if (DoctorPage->objectName().isEmpty())
            DoctorPage->setObjectName("DoctorPage");
        DoctorPage->resize(490, 379);
        pushButton_precords = new QPushButton(DoctorPage);
        pushButton_precords->setObjectName("pushButton_precords");
        pushButton_precords->setGeometry(QRect(90, 70, 131, 91));
        pushButton_billing = new QPushButton(DoctorPage);
        pushButton_billing->setObjectName("pushButton_billing");
        pushButton_billing->setGeometry(QRect(90, 170, 131, 91));
        pushButton_appointment = new QPushButton(DoctorPage);
        pushButton_appointment->setObjectName("pushButton_appointment");
        pushButton_appointment->setGeometry(QRect(279, 170, 131, 91));
        pushButton_logout = new QPushButton(DoctorPage);
        pushButton_logout->setObjectName("pushButton_logout");
        pushButton_logout->setGeometry(QRect(280, 70, 131, 91));
        label_welcome = new QLabel(DoctorPage);
        label_welcome->setObjectName("label_welcome");
        label_welcome->setGeometry(QRect(160, 10, 171, 31));

        retranslateUi(DoctorPage);

        QMetaObject::connectSlotsByName(DoctorPage);
    } // setupUi

    void retranslateUi(QDialog *DoctorPage)
    {
        DoctorPage->setWindowTitle(QCoreApplication::translate("DoctorPage", "Dialog", nullptr));
        pushButton_precords->setText(QCoreApplication::translate("DoctorPage", "Patient Records", nullptr));
        pushButton_billing->setText(QCoreApplication::translate("DoctorPage", "Billing", nullptr));
        pushButton_appointment->setText(QCoreApplication::translate("DoctorPage", "Appointment", nullptr));
        pushButton_logout->setText(QCoreApplication::translate("DoctorPage", "Logout", nullptr));
        label_welcome->setText(QCoreApplication::translate("DoctorPage", "Welcome Doctor, [username]", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DoctorPage: public Ui_DoctorPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DOCTORPAGE_H
