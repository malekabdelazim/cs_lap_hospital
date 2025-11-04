/********************************************************************************
** Form generated from reading UI file 'adminkeydialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINKEYDIALOG_H
#define UI_ADMINKEYDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_AdminKeyDialog
{
public:
    QLabel *label;
    QLineEdit *lineEdit_adminKey;
    QPushButton *pushButton_ok;
    QPushButton *pushButton_cancel;

    void setupUi(QDialog *AdminKeyDialog)
    {
        if (AdminKeyDialog->objectName().isEmpty())
            AdminKeyDialog->setObjectName("AdminKeyDialog");
        AdminKeyDialog->resize(400, 300);
        label = new QLabel(AdminKeyDialog);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 70, 331, 20));
        lineEdit_adminKey = new QLineEdit(AdminKeyDialog);
        lineEdit_adminKey->setObjectName("lineEdit_adminKey");
        lineEdit_adminKey->setGeometry(QRect(150, 120, 113, 28));
        lineEdit_adminKey->setEchoMode(QLineEdit::EchoMode::Password);
        pushButton_ok = new QPushButton(AdminKeyDialog);
        pushButton_ok->setObjectName("pushButton_ok");
        pushButton_ok->setGeometry(QRect(90, 190, 90, 29));
        pushButton_cancel = new QPushButton(AdminKeyDialog);
        pushButton_cancel->setObjectName("pushButton_cancel");
        pushButton_cancel->setGeometry(QRect(220, 190, 90, 29));

        retranslateUi(AdminKeyDialog);

        QMetaObject::connectSlotsByName(AdminKeyDialog);
    } // setupUi

    void retranslateUi(QDialog *AdminKeyDialog)
    {
        AdminKeyDialog->setWindowTitle(QCoreApplication::translate("AdminKeyDialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("AdminKeyDialog", "Enter the Admin Key to create an admin account.", nullptr));
        pushButton_ok->setText(QCoreApplication::translate("AdminKeyDialog", "OK", nullptr));
        pushButton_cancel->setText(QCoreApplication::translate("AdminKeyDialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AdminKeyDialog: public Ui_AdminKeyDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINKEYDIALOG_H
