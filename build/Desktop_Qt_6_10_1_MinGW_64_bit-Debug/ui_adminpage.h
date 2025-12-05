/********************************************************************************
** Form generated from reading UI file 'adminpage.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINPAGE_H
#define UI_ADMINPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminPage
{
public:
    QLabel *LabelTitle;
    QTableWidget *Admin_tableWidget;
    QPushButton *pushButton_adu;
    QPushButton *pushButton_du;
    QLabel *label_wa;
    QPushButton *pushButton_logout;
    QPushButton *pushButton_appointment;
    QPushButton *pushButton_precords;
    QPushButton *pushButton_billing;
    QLabel *label_2;
    QLineEdit *lineEdit_pass;
    QLabel *label_3;
    QLineEdit *lineEdit_user;
    QLabel *label_status;
    QLabel *label;
    QComboBox *comboBox_role;

    void setupUi(QWidget *AdminPage)
    {
        if (AdminPage->objectName().isEmpty())
            AdminPage->setObjectName("AdminPage");
        AdminPage->resize(840, 542);
        LabelTitle = new QLabel(AdminPage);
        LabelTitle->setObjectName("LabelTitle");
        LabelTitle->setGeometry(QRect(10, 10, 81, 16));
        Admin_tableWidget = new QTableWidget(AdminPage);
        if (Admin_tableWidget->columnCount() < 3)
            Admin_tableWidget->setColumnCount(3);
        QFont font;
        font.setBold(false);
        font.setUnderline(false);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        __qtablewidgetitem->setFont(font);
        Admin_tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        Admin_tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        Admin_tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        Admin_tableWidget->setObjectName("Admin_tableWidget");
        Admin_tableWidget->setGeometry(QRect(20, 100, 381, 211));
        Admin_tableWidget->horizontalHeader()->setCascadingSectionResizes(false);
        Admin_tableWidget->horizontalHeader()->setProperty("showSortIndicator", QVariant(false));
        pushButton_adu = new QPushButton(AdminPage);
        pushButton_adu->setObjectName("pushButton_adu");
        pushButton_adu->setGeometry(QRect(80, 380, 111, 29));
        pushButton_du = new QPushButton(AdminPage);
        pushButton_du->setObjectName("pushButton_du");
        pushButton_du->setGeometry(QRect(80, 440, 101, 29));
        label_wa = new QLabel(AdminPage);
        label_wa->setObjectName("label_wa");
        label_wa->setGeometry(QRect(310, 50, 211, 20));
        pushButton_logout = new QPushButton(AdminPage);
        pushButton_logout->setObjectName("pushButton_logout");
        pushButton_logout->setGeometry(QRect(670, 110, 131, 91));
        pushButton_appointment = new QPushButton(AdminPage);
        pushButton_appointment->setObjectName("pushButton_appointment");
        pushButton_appointment->setGeometry(QRect(669, 210, 131, 91));
        pushButton_precords = new QPushButton(AdminPage);
        pushButton_precords->setObjectName("pushButton_precords");
        pushButton_precords->setGeometry(QRect(480, 110, 131, 91));
        pushButton_precords->setStyleSheet(QString::fromUtf8("background-color: #C8EFF0;\n"
"color: black; \n"
""));
        pushButton_billing = new QPushButton(AdminPage);
        pushButton_billing->setObjectName("pushButton_billing");
        pushButton_billing->setGeometry(QRect(480, 210, 131, 91));
        label_2 = new QLabel(AdminPage);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(310, 390, 71, 20));
        lineEdit_pass = new QLineEdit(AdminPage);
        lineEdit_pass->setObjectName("lineEdit_pass");
        lineEdit_pass->setGeometry(QRect(420, 440, 113, 28));
        lineEdit_pass->setEchoMode(QLineEdit::EchoMode::Password);
        label_3 = new QLabel(AdminPage);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(310, 440, 63, 20));
        lineEdit_user = new QLineEdit(AdminPage);
        lineEdit_user->setObjectName("lineEdit_user");
        lineEdit_user->setGeometry(QRect(420, 390, 113, 28));
        label_status = new QLabel(AdminPage);
        label_status->setObjectName("label_status");
        label_status->setGeometry(QRect(250, 340, 441, 20));
        label = new QLabel(AdminPage);
        label->setObjectName("label");
        label->setGeometry(QRect(310, 490, 63, 20));
        comboBox_role = new QComboBox(AdminPage);
        comboBox_role->addItem(QString());
        comboBox_role->addItem(QString());
        comboBox_role->setObjectName("comboBox_role");
        comboBox_role->setGeometry(QRect(420, 490, 82, 28));

        retranslateUi(AdminPage);

        QMetaObject::connectSlotsByName(AdminPage);
    } // setupUi

    void retranslateUi(QWidget *AdminPage)
    {
        AdminPage->setWindowTitle(QCoreApplication::translate("AdminPage", "Form", nullptr));
        LabelTitle->setText(QCoreApplication::translate("AdminPage", "Admin Page", nullptr));
        QTableWidgetItem *___qtablewidgetitem = Admin_tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("AdminPage", "Username", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = Admin_tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("AdminPage", "Password", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = Admin_tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("AdminPage", "Role", nullptr));
        pushButton_adu->setText(QCoreApplication::translate("AdminPage", "Add New User", nullptr));
        pushButton_du->setText(QCoreApplication::translate("AdminPage", "Delete User", nullptr));
        label_wa->setText(QCoreApplication::translate("AdminPage", "Welcome, admin [username]", nullptr));
        pushButton_logout->setText(QCoreApplication::translate("AdminPage", "Logout", nullptr));
        pushButton_appointment->setText(QCoreApplication::translate("AdminPage", "Appointment", nullptr));
        pushButton_precords->setText(QCoreApplication::translate("AdminPage", "Patient Records", nullptr));
        pushButton_billing->setText(QCoreApplication::translate("AdminPage", "Billing", nullptr));
        label_2->setText(QCoreApplication::translate("AdminPage", "Username:", nullptr));
        label_3->setText(QCoreApplication::translate("AdminPage", "Password:", nullptr));
        label_status->setText(QCoreApplication::translate("AdminPage", "Status", nullptr));
        label->setText(QCoreApplication::translate("AdminPage", "Role:", nullptr));
        comboBox_role->setItemText(0, QCoreApplication::translate("AdminPage", "receptionist", nullptr));
        comboBox_role->setItemText(1, QCoreApplication::translate("AdminPage", "doctor", nullptr));

    } // retranslateUi

};

namespace Ui {
    class AdminPage: public Ui_AdminPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINPAGE_H
