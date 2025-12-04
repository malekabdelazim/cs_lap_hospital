#include "patientrecords.h"
#include <QInputDialog>
#include <QMessageBox>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QHeaderView>

patientrecords::patientrecords(QWidget *parent, const QString &role)
    : QWidget(parent)
    , userRole(role)
{
    setWindowFlags(Qt::Window);

    tableWidget_patients = new QTableWidget(this);
    tableWidget_patients->setColumnCount(5);
    tableWidget_patients->setHorizontalHeaderLabels({"ID", "Name", "Age", "Doctor", "History"});
    tableWidget_patients->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    lineEdit_search = new QLineEdit(this);
    lineEdit_search->setPlaceholderText("Search by Name or ID...");

    QPushButton *btnSearch = new QPushButton("Search", this);
    QPushButton *btnAdd = new QPushButton("Add Patient", this);
    QPushButton *btnEdit = new QPushButton("Edit Selected", this);
    QPushButton *btnDelete = new QPushButton("Delete Selected", this);
    QPushButton *btnBack = new QPushButton("Back", this);

    QPushButton *btnUndo = new QPushButton("Undo", this);
    QPushButton *btnRedo = new QPushButton("Redo", this);

    QHBoxLayout *topLayout = new QHBoxLayout;
    topLayout->addWidget(lineEdit_search);
    topLayout->addWidget(btnSearch);

    QHBoxLayout *bottomLayout = new QHBoxLayout;
    bottomLayout->addWidget(btnAdd);
    bottomLayout->addWidget(btnEdit);
    bottomLayout->addWidget(btnDelete);
    bottomLayout->addWidget(btnUndo);
    bottomLayout->addWidget(btnRedo);
    bottomLayout->addWidget(btnBack);

    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    mainLayout->addLayout(topLayout);
    mainLayout->addWidget(tableWidget_patients);
    mainLayout->addLayout(bottomLayout);

    connect(btnSearch, &QPushButton::clicked, this, &patientrecords::on_pushButton_search_clicked);
    connect(btnAdd, &QPushButton::clicked, this, &patientrecords::on_pushButton_add_clicked);
    connect(btnEdit, &QPushButton::clicked, this, &patientrecords::on_pushButton_edit_clicked);
    connect(btnDelete, &QPushButton::clicked, this, &patientrecords::on_pushButton_delete_clicked);
    connect(btnBack, &QPushButton::clicked, this, &patientrecords::on_pushButton_back_clicked);
    connect(btnUndo, &QPushButton::clicked, this, &patientrecords::on_pushButton_undo_clicked);
    connect(btnRedo, &QPushButton::clicked, this, &patientrecords::on_pushButton_redo_clicked);

    loadPatients();
}

patientrecords::~patientrecords() {}

void patientrecords::loadPatients()
{
    tableWidget_patients->setRowCount(0);
    QList<Patient> patients = manager.getAllPatients();

    for(const Patient &p : patients) {
        int row = tableWidget_patients->rowCount();
        tableWidget_patients->insertRow(row);
        tableWidget_patients->setItem(row, 0, new QTableWidgetItem(p.id));
        tableWidget_patients->setItem(row, 1, new QTableWidgetItem(p.name));
        tableWidget_patients->setItem(row, 2, new QTableWidgetItem(p.age));
        tableWidget_patients->setItem(row, 3, new QTableWidgetItem(p.doctor));
        tableWidget_patients->setItem(row, 4, new QTableWidgetItem(p.history));
    }
}

void patientrecords::on_pushButton_add_clicked()
{
    if (userRole != "doctor" && userRole != "admin" && userRole != "receptionist") {
        QMessageBox::warning(this, "Denied", "Permission Denied");
        return;
    }

    bool ok;
    QString id = QInputDialog::getText(this, "Add", "ID:", QLineEdit::Normal, "", &ok);
    if(!ok || id.isEmpty()) return;

    QString name = QInputDialog::getText(this, "Add", "Name:", QLineEdit::Normal, "", &ok);
    if(!ok) return;

    QString age = QInputDialog::getText(this, "Add", "Age:", QLineEdit::Normal, "", &ok);
    QString doctor = QInputDialog::getText(this, "Add", "Assigned Doctor:", QLineEdit::Normal, "", &ok);
    QString history = QInputDialog::getText(this, "Add", "Medical History:", QLineEdit::Normal, "", &ok);
    if (age.contains(',') || name.contains(',')|| id.contains(',')||history.contains(',')||doctor.contains(',')) {
        QMessageBox::warning(this,"Error", "Fields cannot contain commas (,).");
        return;
    }


    Patient p = {id, name, age, doctor, history};

    if(manager.addPatient(p)) {
        loadPatients();
        QMessageBox::information(this, "Success", "Patient added.");
    } else {
        QMessageBox::critical(this, "Error", "Could not save patient.");
    }
}

void patientrecords::on_pushButton_delete_clicked()
{
    if (userRole != "admin") {
        QMessageBox::warning(this, "Denied", "Only Admin can delete patients.");
        return;
    }

    int row = tableWidget_patients->currentRow();
    if(row < 0) {
        QMessageBox::warning(this, "Selection", "Please select a patient to delete.");
        return;
    }

    QString id = tableWidget_patients->item(row, 0)->text();

    if(manager.deletePatient(id)) {
        loadPatients();
        QMessageBox::information(this, "Success", "Patient deleted.");
    }
}

void patientrecords::on_pushButton_edit_clicked()
{
    if (userRole != "doctor" && userRole != "admin") {
        QMessageBox::warning(this, "Denied", "Permission Denied.");
        return;
    }

    int row = tableWidget_patients->currentRow();
    if(row < 0) return;

    QString oldId = tableWidget_patients->item(row, 0)->text();
    QString oldName = tableWidget_patients->item(row, 1)->text();
    QString oldHistory = tableWidget_patients->item(row, 4)->text();

    bool ok;
    QString newHistory = QInputDialog::getText(this, "Edit", "Update Medical History:", QLineEdit::Normal, oldHistory, &ok);

    if(ok) {
        Patient p;
        p.id = oldId;
        p.name = oldName;
        p.age = tableWidget_patients->item(row, 2)->text();
        p.doctor = tableWidget_patients->item(row, 3)->text();
        p.history = newHistory;

        manager.updatePatient(p);
        loadPatients();
    }
}

void patientrecords::on_pushButton_search_clicked()
{
    QString query = lineEdit_search->text().toLower();
    for(int i=0; i < tableWidget_patients->rowCount(); ++i) {
        bool match = tableWidget_patients->item(i, 0)->text().toLower().contains(query) ||
                     tableWidget_patients->item(i, 1)->text().toLower().contains(query);
        tableWidget_patients->setRowHidden(i, !match);
    }
}

void patientrecords::on_pushButton_back_clicked()
{
    this->close();
    if(this->parentWidget()) this->parentWidget()->show();
}

void patientrecords::on_pushButton_undo_clicked()
{
    if(manager.undo()) loadPatients();
    else QMessageBox::information(this, "Undo", "Nothing to undo.");
}

void patientrecords::on_pushButton_redo_clicked()
{
    if(manager.redo()) loadPatients();
    else QMessageBox::information(this, "Redo", "Nothing to redo.");
}
