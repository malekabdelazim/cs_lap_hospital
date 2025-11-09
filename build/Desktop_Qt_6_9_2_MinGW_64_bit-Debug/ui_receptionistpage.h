/********************************************************************************
** Form generated from reading UI file 'receptionistpage.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_RECEPTIONISTPAGE_H
#define UI_RECEPTIONISTPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>

QT_BEGIN_NAMESPACE

class Ui_receptionistpage
{
public:
    QLabel *label_rw;

    void setupUi(QDialog *receptionistpage)
    {
        if (receptionistpage->objectName().isEmpty())
            receptionistpage->setObjectName("receptionistpage");
        receptionistpage->resize(857, 571);
        label_rw = new QLabel(receptionistpage);
        label_rw->setObjectName("label_rw");
        label_rw->setGeometry(QRect(340, 160, 141, 20));

        retranslateUi(receptionistpage);

        QMetaObject::connectSlotsByName(receptionistpage);
    } // setupUi

    void retranslateUi(QDialog *receptionistpage)
    {
        receptionistpage->setWindowTitle(QCoreApplication::translate("receptionistpage", "Dialog", nullptr));
        label_rw->setText(QCoreApplication::translate("receptionistpage", "Welcome, [username]", nullptr));
    } // retranslateUi

};

namespace Ui {
    class receptionistpage: public Ui_receptionistpage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_RECEPTIONISTPAGE_H
