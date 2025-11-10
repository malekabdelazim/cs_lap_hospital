/********************************************************************************
** Form generated from reading UI file 'patientrecords.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PATIENTRECORDS_H
#define UI_PATIENTRECORDS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_patientrecords
{
public:
    QPushButton *pushButton_search;
    QLabel *label_2;
    QPushButton *pushButton_back;
    QPushButton *pushButton_add;
    QPushButton *pushButton_edit;
    QLabel *label;
    QTableWidget *tableWidget_patients;
    QPushButton *pushButton_del;
    QLineEdit *lineEdit_search;

    void setupUi(QDialog *patientrecords)
    {
        if (patientrecords->objectName().isEmpty())
            patientrecords->setObjectName("patientrecords");
        patientrecords->resize(533, 507);
        pushButton_search = new QPushButton(patientrecords);
        pushButton_search->setObjectName("pushButton_search");
        pushButton_search->setGeometry(QRect(280, 80, 61, 32));
        label_2 = new QLabel(patientrecords);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(80, 90, 61, 16));
        pushButton_back = new QPushButton(patientrecords);
        pushButton_back->setObjectName("pushButton_back");
        pushButton_back->setGeometry(QRect(250, 410, 61, 32));
        pushButton_add = new QPushButton(patientrecords);
        pushButton_add->setObjectName("pushButton_add");
        pushButton_add->setGeometry(QRect(160, 360, 61, 32));
        pushButton_edit = new QPushButton(patientrecords);
        pushButton_edit->setObjectName("pushButton_edit");
        pushButton_edit->setGeometry(QRect(250, 360, 61, 32));
        label = new QLabel(patientrecords);
        label->setObjectName("label");
        label->setGeometry(QRect(190, 40, 121, 16));
        tableWidget_patients = new QTableWidget(patientrecords);
        tableWidget_patients->setObjectName("tableWidget_patients");
        tableWidget_patients->setGeometry(QRect(120, 130, 256, 192));
        pushButton_del = new QPushButton(patientrecords);
        pushButton_del->setObjectName("pushButton_del");
        pushButton_del->setGeometry(QRect(160, 410, 61, 32));
        lineEdit_search = new QLineEdit(patientrecords);
        lineEdit_search->setObjectName("lineEdit_search");
        lineEdit_search->setGeometry(QRect(150, 90, 113, 21));

        retranslateUi(patientrecords);

        QMetaObject::connectSlotsByName(patientrecords);
    } // setupUi

    void retranslateUi(QDialog *patientrecords)
    {
        patientrecords->setWindowTitle(QCoreApplication::translate("patientrecords", "Dialog", nullptr));
        pushButton_search->setText(QCoreApplication::translate("patientrecords", "search", nullptr));
        label_2->setText(QCoreApplication::translate("patientrecords", "Search: ", nullptr));
        pushButton_back->setText(QCoreApplication::translate("patientrecords", "back", nullptr));
        pushButton_add->setText(QCoreApplication::translate("patientrecords", "add", nullptr));
        pushButton_edit->setText(QCoreApplication::translate("patientrecords", "edit", nullptr));
        label->setText(QCoreApplication::translate("patientrecords", "Patient Records", nullptr));
        pushButton_del->setText(QCoreApplication::translate("patientrecords", "delete", nullptr));
    } // retranslateUi

};

namespace Ui {
    class patientrecords: public Ui_patientrecords {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PATIENTRECORDS_H
