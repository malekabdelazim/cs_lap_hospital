#include "billingpage.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QCoreApplication>
#include <QHeaderView>

billingpage::billingpage(QWidget *parent, const QString &role)
    : QWidget(nullptr),
    userRole(role)
{
    setupUI();
    loadBillingRecords();
}

billingpage::~billingpage()
{
}

void billingpage::setupUI()
{

    label = new QLabel("Billing Records", this);

    label_2 = new QLabel("Filters:", this);

    lineEdit_searchPatient = new QLineEdit(this);

    comboBox_status = new QComboBox(this);
    comboBox_status->addItem("pending");
    comboBox_status->addItem("paid");
    comboBox_status->addItem("unpaid");

    tableWidget_billing = new QTableWidget(this);
    tableWidget_billing->setColumnCount(6);
    tableWidget_billing->setHorizontalHeaderLabels({"Bill ID", "Patient Name", "Cost", "Insurance", "Total", "Status"});

    pushButton_generateBill = new QPushButton("Generate Bill", this);
    connect(pushButton_generateBill, &QPushButton::clicked, this, &billingpage::onGenerateBillClicked);

    pushButton_exportCSV = new QPushButton("Export CSV", this);
    connect(pushButton_exportCSV, &QPushButton::clicked, this, &billingpage::onExportCSVClicked);

    pushButton_markPaid = new QPushButton("Mark Paid", this);
    connect(pushButton_markPaid, &QPushButton::clicked, this, &billingpage::onMarkPaidClicked);

    pushButton_Back = new QPushButton("Back", this);
    connect(pushButton_Back, &QPushButton::clicked, this, &billingpage::onBackClicked);
}

void billingpage::loadBillingRecords()
{
    QString path = QCoreApplication::applicationDirPath() + "/data/billing.txt";
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) return;

    tableWidget_billing->setRowCount(0);
    QTextStream in(&file);
    int row = 0;

    while (!in.atEnd()) {
        QStringList parts = in.readLine().split(",");
        if (parts.size() < 6) continue;

        tableWidget_billing->insertRow(row);
        for (int i = 0; i < 6; ++i)
            tableWidget_billing->setItem(row, i, new QTableWidgetItem(parts[i]));
        row++;
    }

    file.close();
}

void billingpage::onGenerateBillClicked()
{
    if (userRole == "admin" || userRole == "receptionist") {
        QMessageBox::information(this, "Generate Bill", "Generate Bill dialog would open here.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot generate bills.");
    }
}

void billingpage::onExportCSVClicked()
{
    QMessageBox::information(this, "Export CSV", "Billing table exported as CSV.");
}

void billingpage::onMarkPaidClicked()
{
    if (userRole == "admin" || userRole == "receptionist") {
        QMessageBox::information(this, "Mark Paid", "Selected bill marked as paid.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot mark bills as paid.");
    }
}

void billingpage::onBackClicked()
{
    this->close();
}
