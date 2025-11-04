/********************************************************************************
** Form generated from reading UI file 'loginform.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINFORM_H
#define UI_LOGINFORM_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_LoginForm
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLineEdit *lineEdit_user;
    QLineEdit *lineEdit_pass;
    QPushButton *pushButton_login;
    QPushButton *pushButton_signup;
    QComboBox *comboBox_role;
    QLabel *label_4;
    QMenuBar *menubar;
    QMenu *menuHospital_Management_System;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *LoginForm)
    {
        if (LoginForm->objectName().isEmpty())
            LoginForm->setObjectName("LoginForm");
        LoginForm->resize(800, 600);
        centralwidget = new QWidget(LoginForm);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(190, 150, 401, 20));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(220, 230, 71, 20));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(220, 280, 63, 20));
        lineEdit_user = new QLineEdit(centralwidget);
        lineEdit_user->setObjectName("lineEdit_user");
        lineEdit_user->setGeometry(QRect(330, 230, 113, 28));
        lineEdit_pass = new QLineEdit(centralwidget);
        lineEdit_pass->setObjectName("lineEdit_pass");
        lineEdit_pass->setGeometry(QRect(330, 280, 113, 28));
        lineEdit_pass->setEchoMode(QLineEdit::EchoMode::Password);
        pushButton_login = new QPushButton(centralwidget);
        pushButton_login->setObjectName("pushButton_login");
        pushButton_login->setGeometry(QRect(250, 380, 90, 29));
        pushButton_signup = new QPushButton(centralwidget);
        pushButton_signup->setObjectName("pushButton_signup");
        pushButton_signup->setGeometry(QRect(390, 380, 90, 29));
        comboBox_role = new QComboBox(centralwidget);
        comboBox_role->addItem(QString());
        comboBox_role->addItem(QString());
        comboBox_role->addItem(QString());
        comboBox_role->setObjectName("comboBox_role");
        comboBox_role->setGeometry(QRect(330, 330, 111, 28));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(210, 340, 81, 20));
        LoginForm->setCentralWidget(centralwidget);
        menubar = new QMenuBar(LoginForm);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        menuHospital_Management_System = new QMenu(menubar);
        menuHospital_Management_System->setObjectName("menuHospital_Management_System");
        LoginForm->setMenuBar(menubar);
        statusbar = new QStatusBar(LoginForm);
        statusbar->setObjectName("statusbar");
        LoginForm->setStatusBar(statusbar);

        menubar->addAction(menuHospital_Management_System->menuAction());

        retranslateUi(LoginForm);

        QMetaObject::connectSlotsByName(LoginForm);
    } // setupUi

    void retranslateUi(QMainWindow *LoginForm)
    {
        LoginForm->setWindowTitle(QCoreApplication::translate("LoginForm", "LoginForm", nullptr));
        label->setText(QCoreApplication::translate("LoginForm", "Please enter username and password or create a new user.", nullptr));
        label_2->setText(QCoreApplication::translate("LoginForm", "Username:", nullptr));
        label_3->setText(QCoreApplication::translate("LoginForm", "Password:", nullptr));
        pushButton_login->setText(QCoreApplication::translate("LoginForm", "Login", nullptr));
        pushButton_signup->setText(QCoreApplication::translate("LoginForm", "Signup", nullptr));
        comboBox_role->setItemText(0, QCoreApplication::translate("LoginForm", "admin", nullptr));
        comboBox_role->setItemText(1, QCoreApplication::translate("LoginForm", "receptionist", nullptr));
        comboBox_role->setItemText(2, QCoreApplication::translate("LoginForm", "doctor", nullptr));

        label_4->setText(QCoreApplication::translate("LoginForm", "Select Role:", nullptr));
        menuHospital_Management_System->setTitle(QCoreApplication::translate("LoginForm", "Hospital Management System", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginForm: public Ui_LoginForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINFORM_H
