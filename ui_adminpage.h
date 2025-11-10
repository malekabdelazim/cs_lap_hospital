/********************************************************************************
** Form generated from reading UI file 'adminpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINPAGE_H
#define UI_ADMINPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminPage
{
public:
    QLabel *LabelTitle;
    QTableWidget *Admin_tableWidget;
    QPushButton *BReportButton;
    QPushButton *DeleteUserButton;
    QPushButton *AddUserButton;
    QPushButton *RefreshButton;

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
        Admin_tableWidget->setGeometry(QRect(10, 40, 301, 192));
        Admin_tableWidget->horizontalHeader()->setCascadingSectionResizes(false);
        Admin_tableWidget->horizontalHeader()->setProperty("showSortIndicator", QVariant(false));
        BReportButton = new QPushButton(AdminPage);
        BReportButton->setObjectName("BReportButton");
        BReportButton->setGeometry(QRect(670, 290, 100, 32));
        DeleteUserButton = new QPushButton(AdminPage);
        DeleteUserButton->setObjectName("DeleteUserButton");
        DeleteUserButton->setGeometry(QRect(10, 290, 100, 32));
        AddUserButton = new QPushButton(AdminPage);
        AddUserButton->setObjectName("AddUserButton");
        AddUserButton->setGeometry(QRect(10, 260, 100, 32));
        RefreshButton = new QPushButton(AdminPage);
        RefreshButton->setObjectName("RefreshButton");
        RefreshButton->setGeometry(QRect(670, 260, 100, 32));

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
        BReportButton->setText(QCoreApplication::translate("AdminPage", "Billing report", nullptr));
        DeleteUserButton->setText(QCoreApplication::translate("AdminPage", "Delete User", nullptr));
        AddUserButton->setText(QCoreApplication::translate("AdminPage", "Add User", nullptr));
        RefreshButton->setText(QCoreApplication::translate("AdminPage", "Refresh", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AdminPage: public Ui_AdminPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINPAGE_H
