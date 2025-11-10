#include "adminpage.h"
#include "ui_adminpage.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QInputDialog>
#include <QHeaderView>
#include <QDateTime>
#include <QDebug>

AdminPage::AdminPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AdminPage)
{
    ui->setupUi(this);

    ui->Admin_tableWidget->setColumnCount(3);
    QStringList headers = {"Username", "Password", "Role"};
    ui->Admin_tableWidget->setHorizontalHeaderLabels(headers);

    ui->Admin_tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    connect(ui->AddUserButton, &QPushButton::clicked, this, &AdminPage::onAddUser);
    connect(ui->DeleteUserButton, &QPushButton::clicked, this, &AdminPage::onDeleteUser);
    connect(ui->RefreshButton, &QPushButton::clicked, this, &AdminPage::onRefresh);
    connect(ui->BReportButton, &QPushButton::clicked, this, &AdminPage::onBillingReport);

    loadUsers();
    populateTable();
}

AdminPage::~AdminPage()
{
    delete ui;
}

QString AdminPage::usersFilePath()
{
    return QCoreApplication::applicationDirPath() + "/data/users.txt";
}

void AdminPage::loadUsers()
{
    users.clear();
    QFile file(usersFilePath());

    if (!file.exists()) {
        file.open(QIODevice::WriteOnly);
        file.close();
    }

    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Could not open users.txt for reading!");
        return;
    }

    QTextStream in(&file);
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;

        QStringList parts = line.split(",");
        if (parts.size() >= 3)
            users[parts[0]] = qMakePair(parts[1], parts[2]);
    }

    file.close();

}

void AdminPage::saveUsers()
{
    QFile file(usersFilePath());
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Could not save users.txt!");
        return;
    }

    QTextStream out(&file);
    for (auto it = users.begin(); it != users.end(); ++it)
        out << it.key() << "," << it.value().first << "," << it.value().second << "\n";

    file.close();
}

void AdminPage::populateTable()
{
    ui->Admin_tableWidget->setRowCount(0);
    int row = 0;
    for (auto it = users.begin(); it != users.end(); ++it) {
        ui->Admin_tableWidget->insertRow(row);
        ui->Admin_tableWidget->setItem(row, 0, new QTableWidgetItem(it.key()));
        ui->Admin_tableWidget->setItem(row, 1, new QTableWidgetItem(it.value().first));
        ui->Admin_tableWidget->setItem(row, 2, new QTableWidgetItem(it.value().second));
        row++;
    }
}

void AdminPage::onAddUser()
{
    QString username = QInputDialog::getText(this, "Add User", "Username:");
    QString password = QInputDialog::getText(this, "Add User", "Password:");
    QString role = QInputDialog::getText(this, "Add User", "Role (admin/doctor/receptionist):");

    if (username.isEmpty() || password.isEmpty() || role.isEmpty()) {
        QMessageBox::warning(this, "Error", "All fields are required!");
        return;
    }

    if (users.contains(username)) {
        QMessageBox::warning(this, "Error", "User already exists!");
        return;
    }

    users[username] = qMakePair(password, role);
    saveUsers();
    populateTable();
    QMessageBox::information(this, "Success", "User added successfully!");
}

void AdminPage::onDeleteUser()
{
    auto selected = ui->Admin_tableWidget->selectedItems();
    if (selected.isEmpty()) {
        QMessageBox::warning(this, "Error", "Please select a user to delete!");
        return;
    }

    QString username = ui->Admin_tableWidget->item(selected.first()->row(), 0)->text();
    users.remove(username);
    saveUsers();
    populateTable();
    QMessageBox::information(this, "Deleted", "User deleted successfully!");
}

void AdminPage::onRefresh()
{
    loadUsers();
    populateTable();
    QMessageBox::information(this, "Refreshed", "User list updated!");
}

void AdminPage::onBillingReport()
{
    int total = users.size();
    int admins = 0, doctors = 0, receptionists = 0;

    for (auto it = users.begin(); it != users.end(); ++it) {
        QString role = it.value().second.toLower();
        if (role == "admin") admins++;
        else if (role == "doctor") doctors++;
        else if (role == "receptionist") receptionists++;
    }

    QString report = QString(
                         "Billing Report\n"
                         "-----------------------\n"
                         "Total Users: %1\n"
                         "Admins: %2\n"
                         "Doctors: %3\n"
                         "Receptionists: %4\n\n"
                         "Generated on: %5")
                         .arg(total).arg(admins).arg(doctors).arg(receptionists)
                         .arg(QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss"));

    QMessageBox::information(this, "Billing Report", report);
}
