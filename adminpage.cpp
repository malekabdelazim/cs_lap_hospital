#include "adminpage.h"
#include "ui_adminpage.h"
#include <QFile>
#include <QDir>
#include <QTextStream>
#include <QTableWidgetItem>
#include <QMessageBox>
#include <QHeaderView>
#include <QDebug>


AdminPage::AdminPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AdminPage)
{
    ui->setupUi(this);
    ui->Admin_tableWidget->setColumnCount(3);
    QStringList headers = {"Username", "Password", "Role"};
    ui->Admin_tableWidget->setHorizontalHeaderLabels(headers);

}


AdminPage::~AdminPage()
{
    delete ui;
}
