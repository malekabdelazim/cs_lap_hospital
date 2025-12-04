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

class Ui_patientpage
{
public:
    QPushButton *pushButton_back;
    QTableWidget *tableWidget_patients;
    QPushButton *pushButton_search;
    QPushButton *pushButton_delete;
    QPushButton *pushButton_add;
    QLineEdit *lineEdit_search;
    QLabel *label_2;
    QPushButton *pushButton_edit;
    QPushButton *pushButton_redo;
    QPushButton *pushButton_2;

    void setupUi(QDialog *patientpage)
    {
        if (patientpage->objectName().isEmpty())
            patientpage->setObjectName("patientpage");
        patientpage->resize(426, 469);
        pushButton_back = new QPushButton(patientpage);
        pushButton_back->setObjectName("pushButton_back");
        pushButton_back->setGeometry(QRect(170, 420, 71, 32));
        tableWidget_patients = new QTableWidget(patientpage);
        tableWidget_patients->setObjectName("tableWidget_patients");
        tableWidget_patients->setGeometry(QRect(60, 140, 256, 192));
        pushButton_search = new QPushButton(patientpage);
        pushButton_search->setObjectName("pushButton_search");
        pushButton_search->setGeometry(QRect(210, 70, 71, 32));
        pushButton_delete = new QPushButton(patientpage);
        pushButton_delete->setObjectName("pushButton_delete");
        pushButton_delete->setGeometry(QRect(70, 420, 71, 32));
        pushButton_add = new QPushButton(patientpage);
        pushButton_add->setObjectName("pushButton_add");
        pushButton_add->setGeometry(QRect(70, 370, 71, 32));
        lineEdit_search = new QLineEdit(patientpage);
        lineEdit_search->setObjectName("lineEdit_search");
        lineEdit_search->setGeometry(QRect(70, 70, 113, 21));
        label_2 = new QLabel(patientpage);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(150, 10, 101, 16));
        pushButton_edit = new QPushButton(patientpage);
        pushButton_edit->setObjectName("pushButton_edit");
        pushButton_edit->setGeometry(QRect(170, 370, 71, 32));
        pushButton_redo = new QPushButton(patientpage);
        pushButton_redo->setObjectName("pushButton_redo");
        pushButton_redo->setGeometry(QRect(270, 370, 71, 29));
        pushButton_2 = new QPushButton(patientpage);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(270, 420, 71, 29));

        retranslateUi(patientpage);

        QMetaObject::connectSlotsByName(patientpage);
    } // setupUi

    void retranslateUi(QDialog *patientpage)
    {
        patientpage->setWindowTitle(QCoreApplication::translate("patientpage", "Dialog", nullptr));
        pushButton_back->setText(QCoreApplication::translate("patientpage", "back", nullptr));
        pushButton_search->setText(QCoreApplication::translate("patientpage", "Search", nullptr));
        pushButton_delete->setText(QCoreApplication::translate("patientpage", "delete", nullptr));
        pushButton_add->setText(QCoreApplication::translate("patientpage", "add", nullptr));
        label_2->setText(QCoreApplication::translate("patientpage", "Patient Records", nullptr));
        pushButton_edit->setText(QCoreApplication::translate("patientpage", "edit", nullptr));
        pushButton_redo->setText(QCoreApplication::translate("patientpage", "redo", nullptr));
        pushButton_2->setText(QCoreApplication::translate("patientpage", "undo", nullptr));
    } // retranslateUi

};

namespace Ui {
    class patientpage: public Ui_patientpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PATIENTRECORDS_H
