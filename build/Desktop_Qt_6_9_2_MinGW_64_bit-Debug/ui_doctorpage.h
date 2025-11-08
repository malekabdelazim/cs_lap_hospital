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
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DoctorPage
{
public:
    QPushButton *pushButton_dashboard;
    QPushButton *pushButton_appointments;
    QPushButton *pushButton_precords;
    QPushButton *pushButton_medhistory;
    QPushButton *pushButton_dreport;
    QLabel *label;
    QStackedWidget *stackedWidget_doctor;
    QWidget *pageDashboard;
    QWidget *page_precords;
    QWidget *page_medhistory;
    QWidget *page_report;
    QWidget *page_appointments;

    void setupUi(QDialog *DoctorPage)
    {
        if (DoctorPage->objectName().isEmpty())
            DoctorPage->setObjectName("DoctorPage");
        DoctorPage->resize(680, 494);
        pushButton_dashboard = new QPushButton(DoctorPage);
        pushButton_dashboard->setObjectName("pushButton_dashboard");
        pushButton_dashboard->setGeometry(QRect(270, 40, 151, 41));
        pushButton_appointments = new QPushButton(DoctorPage);
        pushButton_appointments->setObjectName("pushButton_appointments");
        pushButton_appointments->setGeometry(QRect(270, 80, 151, 41));
        pushButton_precords = new QPushButton(DoctorPage);
        pushButton_precords->setObjectName("pushButton_precords");
        pushButton_precords->setGeometry(QRect(269, 120, 151, 41));
        pushButton_medhistory = new QPushButton(DoctorPage);
        pushButton_medhistory->setObjectName("pushButton_medhistory");
        pushButton_medhistory->setGeometry(QRect(270, 160, 151, 41));
        pushButton_dreport = new QPushButton(DoctorPage);
        pushButton_dreport->setObjectName("pushButton_dreport");
        pushButton_dreport->setGeometry(QRect(270, 200, 151, 41));
        label = new QLabel(DoctorPage);
        label->setObjectName("label");
        label->setGeometry(QRect(300, 10, 91, 16));
        stackedWidget_doctor = new QStackedWidget(DoctorPage);
        stackedWidget_doctor->setObjectName("stackedWidget_doctor");
        stackedWidget_doctor->setGeometry(QRect(9, 260, 661, 221));
        pageDashboard = new QWidget();
        pageDashboard->setObjectName("pageDashboard");
        stackedWidget_doctor->addWidget(pageDashboard);
        page_precords = new QWidget();
        page_precords->setObjectName("page_precords");
        stackedWidget_doctor->addWidget(page_precords);
        page_medhistory = new QWidget();
        page_medhistory->setObjectName("page_medhistory");
        stackedWidget_doctor->addWidget(page_medhistory);
        page_report = new QWidget();
        page_report->setObjectName("page_report");
        stackedWidget_doctor->addWidget(page_report);
        page_appointments = new QWidget();
        page_appointments->setObjectName("page_appointments");
        stackedWidget_doctor->addWidget(page_appointments);

        retranslateUi(DoctorPage);

        stackedWidget_doctor->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(DoctorPage);
    } // setupUi

    void retranslateUi(QDialog *DoctorPage)
    {
        DoctorPage->setWindowTitle(QCoreApplication::translate("DoctorPage", "Dialog", nullptr));
        pushButton_dashboard->setText(QCoreApplication::translate("DoctorPage", "Dashboard", nullptr));
        pushButton_appointments->setText(QCoreApplication::translate("DoctorPage", "View Appointments", nullptr));
        pushButton_precords->setText(QCoreApplication::translate("DoctorPage", "View Patient Records", nullptr));
        pushButton_medhistory->setText(QCoreApplication::translate("DoctorPage", "Update Medical Hisotry", nullptr));
        pushButton_dreport->setText(QCoreApplication::translate("DoctorPage", "Generate Report", nullptr));
        label->setText(QCoreApplication::translate("DoctorPage", "Hello Doctor!", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DoctorPage: public Ui_DoctorPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DOCTORPAGE_H
