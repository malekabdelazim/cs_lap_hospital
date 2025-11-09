/********************************************************************************
** Form generated from reading UI file 'adminpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ADMINPAGE_H
#define UI_ADMINPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AdminPage
{
public:
    QLabel *LabelTitle;
    QTableWidget *Admin_tableWidget;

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
        Admin_tableWidget->setGeometry(QRect(10, 50, 301, 211));
        Admin_tableWidget->horizontalHeader()->setCascadingSectionResizes(false);
        Admin_tableWidget->horizontalHeader()->setProperty("showSortIndicator", QVariant(false));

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
    } // retranslateUi

};

namespace Ui {
    class AdminPage: public Ui_AdminPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ADMINPAGE_H
