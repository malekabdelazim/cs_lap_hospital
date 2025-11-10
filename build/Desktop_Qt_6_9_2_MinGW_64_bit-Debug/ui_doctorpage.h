/********************************************************************************
** Form generated from reading UI file 'doctorpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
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
    QLabel *label_welcome;
    QPushButton *pushButton_billing;
    QLabel *label;
    QPushButton *pushButton_appointment;
    QPushButton *pushButton_precords;
    QLabel *label_ua;
    QLabel *label_tp;
    QLabel *label_bd;
    QPushButton *pushButton_logout;

    void setupUi(QDialog *DoctorPage)
    {
        if (DoctorPage->objectName().isEmpty())
            DoctorPage->setObjectName("DoctorPage");
        DoctorPage->resize(545, 513);
        label_welcome = new QLabel(DoctorPage);
        label_welcome->setObjectName("label_welcome");
        label_welcome->setGeometry(QRect(190, 10, 171, 31));
        pushButton_billing = new QPushButton(DoctorPage);
        pushButton_billing->setObjectName("pushButton_billing");
        pushButton_billing->setGeometry(QRect(110, 170, 131, 91));
        label = new QLabel(DoctorPage);
        label->setObjectName("label");
        label->setGeometry(QRect(240, 290, 63, 20));
        pushButton_appointment = new QPushButton(DoctorPage);
        pushButton_appointment->setObjectName("pushButton_appointment");
        pushButton_appointment->setGeometry(QRect(299, 170, 131, 91));
        pushButton_precords = new QPushButton(DoctorPage);
        pushButton_precords->setObjectName("pushButton_precords");
        pushButton_precords->setGeometry(QRect(110, 70, 131, 91));
        label_ua = new QLabel(DoctorPage);
        label_ua->setObjectName("label_ua");
        label_ua->setGeometry(QRect(90, 370, 251, 20));
        label_tp = new QLabel(DoctorPage);
        label_tp->setObjectName("label_tp");
        label_tp->setGeometry(QRect(90, 330, 161, 20));
        label_bd = new QLabel(DoctorPage);
        label_bd->setObjectName("label_bd");
        label_bd->setGeometry(QRect(90, 420, 161, 20));
        pushButton_logout = new QPushButton(DoctorPage);
        pushButton_logout->setObjectName("pushButton_logout");
        pushButton_logout->setGeometry(QRect(300, 70, 131, 91));

        retranslateUi(DoctorPage);

        QMetaObject::connectSlotsByName(DoctorPage);
    } // setupUi

    void retranslateUi(QDialog *DoctorPage)
    {
        DoctorPage->setWindowTitle(QCoreApplication::translate("DoctorPage", "Dialog", nullptr));
        label_welcome->setText(QCoreApplication::translate("DoctorPage", "Welcome Doctor, [username]", nullptr));
        pushButton_billing->setText(QCoreApplication::translate("DoctorPage", "Billing", nullptr));
        label->setText(QCoreApplication::translate("DoctorPage", "Summary", nullptr));
        pushButton_appointment->setText(QCoreApplication::translate("DoctorPage", "Appointments", nullptr));
        pushButton_precords->setText(QCoreApplication::translate("DoctorPage", "Patient Records", nullptr));
        label_ua->setText(QCoreApplication::translate("DoctorPage", "Upcoming Appointments [number]", nullptr));
        label_tp->setText(QCoreApplication::translate("DoctorPage", "Total Patients: [number]", nullptr));
        label_bd->setText(QCoreApplication::translate("DoctorPage", "Billings Due: [number]", nullptr));
        pushButton_logout->setText(QCoreApplication::translate("DoctorPage", "Logout", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DoctorPage: public Ui_DoctorPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DOCTORPAGE_H
