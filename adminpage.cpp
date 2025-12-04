#include "adminpage.h"
#include "ui_adminpage.h"
#include "hospitalsystem.h"
#include "patientrecords.h"
#include "billingpage.h"
#include "appointmentpage.h"
#include "loginform.h"
#include <QTableWidgetItem>
#include <QMessageBox>
#include <QHeaderView>


extern HospitalSystem hs;


AdminPage::AdminPage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::AdminPage)
{
    ui->setupUi(this);


    ui->Admin_tableWidget->setColumnCount(3);
    QStringList headers = {"Username", "Password", "Role"};
    ui->Admin_tableWidget->setHorizontalHeaderLabels(headers);


    displayUsers();
}

AdminPage::~AdminPage()
{
    delete ui;
}

void AdminPage::setValues(const QString &username)
{
    ui->label_wa->setText("Welcome,  " + username);
}


void AdminPage::displayUsers()
{
    const auto& usersMap = hs.getUsers();

    ui->Admin_tableWidget->setSortingEnabled(false);
    ui->Admin_tableWidget->setRowCount(0);

    int row = 0;
    for (auto it = usersMap.constBegin(); it != usersMap.constEnd(); ++it) {
        ui->Admin_tableWidget->insertRow(row);


        ui->Admin_tableWidget->setItem(row, 0, new QTableWidgetItem(it.key()));


        QTableWidgetItem *passItem = new QTableWidgetItem(it.value().first);
        passItem->setFlags(passItem->flags() & ~Qt::ItemIsEditable);
        ui->Admin_tableWidget->setItem(row, 1, passItem);


        QTableWidgetItem *roleItem = new QTableWidgetItem(it.value().second);
        roleItem->setFlags(roleItem->flags() & ~Qt::ItemIsEditable);
        ui->Admin_tableWidget->setItem(row, 2, roleItem);

        row++;
    }

    ui->Admin_tableWidget->resizeColumnsToContents();
    ui->Admin_tableWidget->setSortingEnabled(true);
}




void AdminPage::on_pushButton_adu_clicked()
{
    QString username = ui->lineEdit_user->text().trimmed();
    QString password = ui->lineEdit_pass->text().trimmed();
    QString role = ui->comboBox_role->currentText();
    QString errorMsg;
    if (username.contains(',') || password.contains(',')) {
        ui->label_status->setText("Error: Username and password cannot contain commas (,).");
        return;
    }
    if (hs.addUser(username, password, role, errorMsg)) {


        ui->label_status->setText("Success: User '" + username + "' added.");
        displayUsers();
        ui->lineEdit_user->clear();
        ui->lineEdit_pass->clear();

    } else {

        ui->label_status->setText("Error: " + errorMsg);
    }
}

void AdminPage::on_pushButton_du_clicked()
{
    int currentRow = ui->Admin_tableWidget->currentRow();
    if (currentRow < 0) {
        ui->label_status->setText("Error: Please select a user to remove.");
        return;
    }

    QString username = ui->Admin_tableWidget->item(currentRow, 0)->text();

    QString currentAdmin = ui->LabelTitle->text().split(" ").last();
    if (username == currentAdmin) {
        ui->label_status->setText("Error: Cannot remove the currently logged-in admin.");
        return;
    }

    if (hs.removeUser(username)) {
        ui->label_status->setText("Success: User '" + username + "' removed.");
        displayUsers();
    } else {
        ui->label_status->setText("Error: Could not remove user.");
    }
}

void AdminPage::on_pushButton_precords_clicked()
{ this->hide();
    patientrecords *records = new patientrecords(this, "admin");
    records->show();


}


void AdminPage::on_pushButton_billing_clicked()
{ this->hide();
    billingpage *billPage = new billingpage(this, "admin");
    billPage->show();
}


void AdminPage::on_pushButton_appointment_clicked()
{ this->hide();
    Appointmentpage *appPage = new Appointmentpage(this, "admin");
    appPage->show();
}
void AdminPage::on_pushButton_logout_clicked()
{
    this->hide();
    LoginForm *login = new LoginForm();
    login->show();

}
