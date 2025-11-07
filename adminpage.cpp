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
    loadUsers();
}
void AdminPage::loadUsers()
{
    QString filePath = QCoreApplication::applicationDirPath() + "/../users.txt";
    QFile file(filePath);

    if (!file.exists()) {
        file.open(QIODevice::WriteOnly);
        file.close();
    }

    qDebug() << "Using users.txt at:" << QFileInfo(filePath).absoluteFilePath();


    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Could not open users.txt");
        return;
    }

    QTextStream in(&file);
    int row = 0;

    ui->Admin_tableWidget->setRowCount(0); // clear table

    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList parts = line.split(",");

        if (parts.size() >= 3) {
            ui->Admin_tableWidget->insertRow(row);
            ui->Admin_tableWidget->setItem(row, 0, new QTableWidgetItem(parts[0])); // username
            ui->Admin_tableWidget->setItem(row, 1, new QTableWidgetItem(parts[1])); // password
            ui->Admin_tableWidget->setItem(row, 2, new QTableWidgetItem(parts[2])); // role
            row++;
        }
    }

    file.close();
}


AdminPage::~AdminPage()
{
    delete ui;
}
