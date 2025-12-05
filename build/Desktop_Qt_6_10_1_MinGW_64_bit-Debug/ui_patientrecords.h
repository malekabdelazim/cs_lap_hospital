/********************************************************************************
** Form generated from reading UI file 'patientrecords.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PATIENTRECORDS_H
#define UI_PATIENTRECORDS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_patientrecords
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
    QPushButton *pushButton_undo;

    void setupUi(QWidget *patientrecords)
    {
        if (patientrecords->objectName().isEmpty())
            patientrecords->setObjectName("patientrecords");
        patientrecords->resize(426, 469);
        pushButton_back = new QPushButton(patientrecords);
        pushButton_back->setObjectName("pushButton_back");
        pushButton_back->setGeometry(QRect(150, 380, 71, 32));
        tableWidget_patients = new QTableWidget(patientrecords);
        tableWidget_patients->setObjectName("tableWidget_patients");
        tableWidget_patients->setGeometry(QRect(60, 140, 256, 192));
        pushButton_search = new QPushButton(patientrecords);
        pushButton_search->setObjectName("pushButton_search");
        pushButton_search->setGeometry(QRect(210, 70, 71, 32));
        pushButton_delete = new QPushButton(patientrecords);
        pushButton_delete->setObjectName("pushButton_delete");
        pushButton_delete->setGeometry(QRect(60, 380, 71, 32));
        pushButton_add = new QPushButton(patientrecords);
        pushButton_add->setObjectName("pushButton_add");
        pushButton_add->setGeometry(QRect(60, 340, 71, 32));
        lineEdit_search = new QLineEdit(patientrecords);
        lineEdit_search->setObjectName("lineEdit_search");
        lineEdit_search->setGeometry(QRect(70, 70, 113, 21));
        label_2 = new QLabel(patientrecords);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(150, 10, 101, 16));
        pushButton_edit = new QPushButton(patientrecords);
        pushButton_edit->setObjectName("pushButton_edit");
        pushButton_edit->setGeometry(QRect(150, 340, 71, 32));
        pushButton_redo = new QPushButton(patientrecords);
        pushButton_redo->setObjectName("pushButton_redo");
        pushButton_redo->setGeometry(QRect(240, 380, 71, 32));
        pushButton_undo = new QPushButton(patientrecords);
        pushButton_undo->setObjectName("pushButton_undo");
        pushButton_undo->setGeometry(QRect(240, 340, 71, 32));

        retranslateUi(patientrecords);

        QMetaObject::connectSlotsByName(patientrecords);
    } // setupUi

    void retranslateUi(QWidget *patientrecords)
    {
        patientrecords->setWindowTitle(QCoreApplication::translate("patientrecords", "Patient Records", nullptr));
        pushButton_back->setText(QCoreApplication::translate("patientrecords", "back", nullptr));
        pushButton_search->setText(QCoreApplication::translate("patientrecords", "Search", nullptr));
        pushButton_delete->setText(QCoreApplication::translate("patientrecords", "delete", nullptr));
        pushButton_add->setText(QCoreApplication::translate("patientrecords", "add", nullptr));
        label_2->setText(QCoreApplication::translate("patientrecords", "Patient Records", nullptr));
        pushButton_edit->setText(QCoreApplication::translate("patientrecords", "edit", nullptr));
        pushButton_redo->setText(QCoreApplication::translate("patientrecords", "redo", nullptr));
        pushButton_undo->setText(QCoreApplication::translate("patientrecords", "undo", nullptr));
    } // retranslateUi

};

namespace Ui {
    class patientrecords: public Ui_patientrecords {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PATIENTRECORDS_H
