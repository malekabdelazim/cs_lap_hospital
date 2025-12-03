#include "billingpage.h"
#include "ui_billingpage.h"
#include <QMessageBox>
#include <QHeaderView> // Required for column stretching
#include <QPainter>
#include <QChart>
#include <QBarCategoryAxis>
#include <QValueAxis>
#include <QChartView>
#include <QBarSet>
#include <QBarSeries>
#include <QVBoxLayout>
// Add this line so you don't have to type QtCharts::QChart every time

billingpage::billingpage(QDialog *parent, const QString &role)
    : QDialog(parent)
    , ui(new Ui::billingpage)
    , userRole(role)
{
    ui->setupUi(this);
    setWindowFlags(Qt::Window);

    // --- 1. SETUP TABLE (5 Columns now) ---
    ui->tableWidget_billing->setColumnCount(5);
    ui->tableWidget_billing->setHorizontalHeaderLabels({
        "Patient Name",
        "Treatment Cost ($)",
        "Insurance ($)",
        "Total Pending ($)",
        "Status"
    });

    // Stretch columns to fill the window
    ui->tableWidget_billing->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // --- 2. LOAD DATA ---
    refreshTable();
    on_pushButton_refreshStats_clicked();
    ui->tableWidget_stats->setColumnCount(2);
    ui->tableWidget_stats->setHorizontalHeaderLabels({"Doctor Name", "Appointments"});
    ui->tableWidget_stats->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // Load Charts and Tables
    loadHospitalStats();
}

billingpage::~billingpage()
{
    delete ui;
}

void billingpage::refreshTable()
{
    ui->tableWidget_billing->setRowCount(0); // Clear previous rows

    QList<Bill> bills = manager.getAllBills();

    for (const Bill &b : bills) {
        int row = ui->tableWidget_billing->rowCount();
        ui->tableWidget_billing->insertRow(row);

        // Note: We skip 'b.id' and start directly with Patient Name
        ui->tableWidget_billing->setItem(row, 0, new QTableWidgetItem(b.patientName));
        ui->tableWidget_billing->setItem(row, 1, new QTableWidgetItem(QString::number(b.cost)));
        ui->tableWidget_billing->setItem(row, 2, new QTableWidgetItem(QString::number(b.insurance)));
        ui->tableWidget_billing->setItem(row, 3, new QTableWidgetItem(QString::number(b.total)));
        ui->tableWidget_billing->setItem(row, 4, new QTableWidgetItem(b.status));
    }
}

void billingpage::on_pushButton_generateBill_clicked()
{
    if (userRole != "admin" && userRole != "receptionist") {
        QMessageBox::warning(this, "Denied", "You do not have permission.");
        return;
    }

    QString patient = ui->lineEdit_PatientName->text();
    // Use toDouble() safely (returns 0.0 if empty)
    double cost = ui->lineEdit_Cost->text().toDouble();
    double insurance = ui->lineEdit_Insurance->text().toDouble();

    if(patient.isEmpty()) {
        QMessageBox::warning(this, "Error", "Patient Name is required.");
        return;
    }

    // Call Manager
    manager.createBill(patient, cost, insurance);

    // Refresh UI
    refreshTable();
    QMessageBox::information(this, "Success", "Bill generated.");

    // Clear inputs
    ui->lineEdit_PatientName->clear();
    ui->lineEdit_Cost->clear();
    ui->lineEdit_Insurance->clear();
}

void billingpage::on_pushButton_export_clicked()
{
    QString filename = "billing_report.csv";

    // We handle the export logic here to ensure it matches the Table (No ID)
    QList<Bill> bills = manager.getAllBills();
    QFile file(filename);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);

        // CSV Header (No ID)
        out << "Patient Name,Cost,Insurance,Total,Status\n";

        for (const Bill &b : bills) {
            out << b.patientName << ","
                << b.cost << "," << b.insurance << ","
                << b.total << "," << b.status << "\n";
        }
        file.close();
        QMessageBox::information(this, "Export", "Report saved to " + filename);
    } else {
        QMessageBox::critical(this, "Error", "Could not export file.");
    }
}

void billingpage::on_pushButton_refreshStats_clicked()
{
    QPair<int, QString> stats = manager.getHospitalStats();
    ui->label_stat_totalPatients->setText(QString::number(stats.first));
    ui->label_stat_topDoctor->setText(stats.second);
}

void billingpage::loadHospitalStats()
{
    // --- PART 1: LOAD DATA ---
    int totalPatients = manager.getTotalPatientCount();
    QList<QPair<QString, int>> doctorData = manager.getDoctorAppointmentCounts();

    // --- PART 2: UPDATE LABELS ---
    if (ui->label_stat_totalPatients)
        ui->label_stat_totalPatients->setText("Total Patients: " + QString::number(totalPatients));

    if (!doctorData.isEmpty() && ui->label_stat_topDoctor) {
        ui->label_stat_topDoctor->setText("Top Doctor: " + doctorData.first().first);
    }

    // --- PART 3: UPDATE TABLE ---
    if (ui->tableWidget_stats) {
        ui->tableWidget_stats->setRowCount(0);
        for(const auto &pair : doctorData) {
            int row = ui->tableWidget_stats->rowCount();
            ui->tableWidget_stats->insertRow(row);
            ui->tableWidget_stats->setItem(row, 0, new QTableWidgetItem(pair.first));
            ui->tableWidget_stats->setItem(row, 1, new QTableWidgetItem(QString::number(pair.second)));
        }
    }

    // --- PART 4: DRAW CHART (FIXED) ---

    // Safety Check: Does the layout exist?
    if (!ui->chartContainer) return;

    // 1. Clear previous chart from the layout
    // Since chartContainer IS the layout, we use it directly.
    QLayoutItem* item;
    while ((item = ui->chartContainer->takeAt(0)) != nullptr) {
        delete item->widget();
        delete item;
    }

    // 2. Create New Chart Data
    QBarSet *set0 = new QBarSet("Appointments");
    QStringList categories;

    for(const auto &pair : doctorData) {
        *set0 << pair.second;
        categories << pair.first;
    }

    QBarSeries *series = new QBarSeries();
    series->append(set0);

    QChart *chart = new QChart();
    chart->addSeries(series);
    chart->setTitle("Doctor Appointment Volume");
    chart->setAnimationOptions(QChart::SeriesAnimations);

    QBarCategoryAxis *axisX = new QBarCategoryAxis();
    axisX->append(categories);
    chart->addAxis(axisX, Qt::AlignBottom);
    series->attachAxis(axisX);

    QValueAxis *axisY = new QValueAxis();
    axisY->setRange(0, 10);
    if(!doctorData.isEmpty()) {
        axisY->setRange(0, doctorData.first().second + 2);
    }
    chart->addAxis(axisY, Qt::AlignLeft);
    series->attachAxis(axisY);

    QChartView *chartView = new QChartView(chart);
    chartView->setRenderHint(QPainter::Antialiasing);

    // 3. Add the new chart directly to your layout
    ui->chartContainer->addWidget(chartView);
}

void billingpage::on_pushButton_Back_clicked()
{
    this->close();
    if (this->parentWidget()) {
        this->parentWidget()->show();
    }
}
void billingpage::on_pushButton_exportStats_clicked()
{
    QString filename = "hospital_stats_report.csv";
    QFile file(filename);

    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);

        // Header
        out << "HOSPITAL STATISTICS REPORT\n";
        out << "Total Patients:," << manager.getTotalPatientCount() << "\n\n";

        // Data
        out << "DOCTOR RANKINGS\n";
        out << "Rank,Doctor Name,Appointments\n";

        QList<QPair<QString, int>> doctorData = manager.getDoctorAppointmentCounts();
        int rank = 1;
        for(const auto &pair : doctorData) {
            out << rank++ << "," << pair.first << "," << pair.second << "\n";
        }

        file.close();
        QMessageBox::information(this, "Success", "Stats exported to " + filename);
    } else {
        QMessageBox::critical(this, "Error", "Could not export file.");
    }
}
