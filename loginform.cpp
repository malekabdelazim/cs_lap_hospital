#include "loginform.h"
#include "ui_loginform.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QMap>
#include <QPair>
#include <QDir>
#include <QCoreApplication>
#include "adminkeydialog.h"
#include <QDebug>
#include "adminpage.h"
#include "doctorpage.h"
#include "receptionistpage.h"




QMap<QString, QPair<QString, QString>> users;


LoginForm::LoginForm(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::LoginForm)
{
    ui->setupUi(this);
    loadUsers();

}
void LoginForm::loadUsers() {
    QString filepath = QCoreApplication::applicationDirPath() + "/data/users.txt";
    QFile file(filepath);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Cannot open users file!");
        return;
    }

    QTextStream in(&file);
    users.clear();
    while (!in.atEnd()) {
        QString line = in.readLine().trimmed();
        if (line.isEmpty()) continue;
        QStringList parts = line.split(",");
        if (parts.size() >= 3) {
            QString username = parts[0].trimmed();
            QString password = parts[1].trimmed();
            QString role = parts[2].trimmed();
            users[username] = qMakePair(password, role);
        }
    }
    file.close();
}

LoginForm::~LoginForm()
{
    delete ui;
}

void LoginForm::on_pushButton_login_clicked()
{
    QString username = ui->lineEdit_user->text().trimmed();
    QString password = ui->lineEdit_pass->text();

    if (username.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "Error", "Please enter both username and password!");
        return;
    }

    loadUsers();

    if (!users.contains(username)) {
        QMessageBox::warning(this, "Login Failed", "User not found!");
        return;
    }

    QString storedPass = users[username].first;
    QString role = users[username].second;

    if (storedPass == password) {
        QMessageBox::information(this, "Login Success", "Welcome, " + role + "!");

        if (role == "admin") {
            AdminPage *adminPage = new AdminPage();
            adminPage->show();
            this->hide();
        }
        if (role == "doctor") {
            DoctorPage *doctorPage = new DoctorPage(username, this);
            doctorPage->show();
            this->hide();
        }
        else if (role == "receptionist") {
            receptionistpage *receptionPage = new receptionistpage();
            receptionPage->show();
            this->hide();
        }
        else {
            QMessageBox::warning(this, "Error", "Unknown role: " + role);
        }

    } else {
        QMessageBox::warning(this, "Login Failed", "Incorrect password!");
    }
}


void LoginForm::on_pushButton_signup_clicked()
{
    QString username = ui->lineEdit_user->text().trimmed();
    QString password = ui->lineEdit_pass->text();
    QString role = ui->comboBox_role->currentText().trimmed();

    if (username.isEmpty() || password.isEmpty()) {
        QMessageBox::warning(this, "Error", "Username and password cannot be empty!");
        return;
    }

    if (users.contains(username)) {
        QMessageBox::warning(this, "Error", "Username already exists!");
        return;
    }

    if (password.length() < 8) {
        QMessageBox::warning(this, "Error", "Password must be at least 8 characters long!");
        return;
    }

    if (role == "admin") {
        AdminKeyDialog keyDialog(this);
        if (keyDialog.exec() != QDialog::Accepted) {
            QMessageBox::information(this, "Signup Cancelled", "Admin account not created.");
            return;
        }
    }

    users[username] = qMakePair(password, role);

    QString filePath = QCoreApplication::applicationDirPath() + "/data/users.txt";


    QFile file(filePath);

    if (!file.open(QIODevice::Append | QIODevice::Text)) {
        QMessageBox::warning(this, "Error", "Cannot open users file for writing!");
        return;
    }

    QTextStream out(&file);
    out << username << "," << password << "," << role << "\n";
    file.close();

    QMessageBox::information(this, "Signup Successful", "Account created successfully!");
}
