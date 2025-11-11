#include "patientrecords.h"
#include <QDialog>
#include <QTableWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QCoreApplication>

patientrecords::patientrecords(QWidget *parent, const QString &role)
    : QWidget(parent),
    userRole(role)
{
    // Widgets
    tableWidget_patients = new QTableWidget(this);
    tableWidget_patients->setColumnCount(5);
    tableWidget_patients->setHorizontalHeaderLabels({"ID", "Name", "Age", "Doctor", "History"});

    lineEdit_search = new QLineEdit(this);
    QPushButton *pushButton_search = new QPushButton("Search", this);
    QPushButton *pushButton_add = new QPushButton("Add", this);
    QPushButton *pushButton_edit = new QPushButton("Edit", this);
    QPushButton *pushButton_delete = new QPushButton("Delete", this);
    QPushButton *pushButton_back = new QPushButton("Back", this);

    QLabel *label_title = new QLabel("Patient Records", this);

    QHBoxLayout *searchLayout = new QHBoxLayout;
    searchLayout->addWidget(lineEdit_search);
    searchLayout->addWidget(pushButton_search);

    QHBoxLayout *buttonsLayout = new QHBoxLayout;
    buttonsLayout->addWidget(pushButton_add);
    buttonsLayout->addWidget(pushButton_edit);
    buttonsLayout->addWidget(pushButton_delete);
    buttonsLayout->addWidget(pushButton_back);

    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    mainLayout->addWidget(label_title);
    mainLayout->addLayout(searchLayout);
    mainLayout->addWidget(tableWidget_patients);
    mainLayout->addLayout(buttonsLayout);


    connect(pushButton_search, &QPushButton::clicked, this, &patientrecords::on_pushButton_search_clicked);
    connect(pushButton_add, &QPushButton::clicked, this, &patientrecords::on_pushButton_add_clicked);
    connect(pushButton_edit, &QPushButton::clicked, this, &patientrecords::on_pushButton_edit_clicked);
    connect(pushButton_delete, &QPushButton::clicked, this, &patientrecords::on_pushButton_delete_clicked);
    connect(pushButton_back, &QPushButton::clicked, this, &patientrecords::on_pushButton_back_clicked);

    loadPatients();
}

patientrecords::~patientrecords()
{
}

void patientrecords::loadPatients()
{
    QString path = QCoreApplication::applicationDirPath() + "/data/patients.txt";
    QFile file(path);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) return;

    tableWidget_patients->setRowCount(0);
    QTextStream in(&file);
    int row = 0;

    while (!in.atEnd()) {
        QStringList parts = in.readLine().split(",");
        if (parts.size() < 5) continue;

        tableWidget_patients->insertRow(row);
        for (int i = 0; i < 5; ++i)
            tableWidget_patients->setItem(row, i, new QTableWidgetItem(parts[i]));
        row++;
    }

    file.close();
}

void patientrecords::on_pushButton_search_clicked()
{
    QString keyword = lineEdit_search->text().trimmed().toLower();
    for (int r = 0; r < tableWidget_patients->rowCount(); ++r) {
        bool match = false;
        for (int c = 1; c < tableWidget_patients->columnCount(); ++c) {
            if (tableWidget_patients->item(r, c)->text().toLower().contains(keyword)) {
                match = true;
                break;
            }
        }
        tableWidget_patients->setRowHidden(r, !match);
    }
}

void patientrecords::on_pushButton_add_clicked()
{
    if (userRole == "doctor" || userRole == "admin" || userRole == "receptionist") {
        QMessageBox::information(this, "Add Patient", "Add Patient dialog would open here.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot add patients.");
    }
}

void patientrecords::on_pushButton_edit_clicked()
{
    if (userRole == "doctor" || userRole == "receptionist") {
        QMessageBox::information(this, "Edit Patient", "Edit Patient dialog would open here.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot edit patients.");
    }
}

void patientrecords::on_pushButton_delete_clicked()
{
    if (userRole == "receptionist") {
        QMessageBox::information(this, "Delete Patient", "Selected patient would be deleted.");
    } else {
        QMessageBox::warning(this, "Permission Denied", "You cannot delete patients.");
    }
}

void patientrecords::on_pushButton_back_clicked()
{
    this->close();
}
