#include "billingmanager.h"
#include <QStandardPaths>

BillingManager::BillingManager()
{
    QString dataDir = QStandardPaths::writableLocation(QStandardPaths::AppDataLocation);
    QDir dir(dataDir);
    if (!dir.exists()) dir.mkpath(".");

    billingFilePath = dir.filePath("billing.txt");
    patientsFilePath = dir.filePath("patients.txt");     // For reading stats
    appointmentsFilePath = dir.filePath("appointments.txt");
}

Bill BillingManager::createBill(QString patientName, double cost, double insurance)
{
    Bill bill;
    bill.id = QString::number(QDateTime::currentMSecsSinceEpoch());
    bill.patientName = patientName;
    bill.cost = cost;
    bill.insurance = insurance;
    bill.total = (cost - insurance < 0) ? 0 : (cost - insurance);
    bill.status = "Pending";

    appendBillToFile(bill);
    return bill;
}

void BillingManager::appendBillToFile(const Bill &bill)
{
    QFile file(billingFilePath);
    if (file.open(QIODevice::Append | QIODevice::Text)) {
        QTextStream out(&file);
        // Format: ID,Name,Cost,Insurance,Total,Status
        out << bill.id << "," << bill.patientName << ","
            << bill.cost << "," << bill.insurance << ","
            << bill.total << "," << bill.status << "\n";
        file.close();
    }
}

QList<Bill> BillingManager::getAllBills()
{
    QList<Bill> list;
    QFile file(billingFilePath);
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        while (!in.atEnd()) {
            QString line = in.readLine();
            QStringList parts = line.split(",");
            if (parts.size() >= 6) {
                Bill b;
                b.id = parts[0];
                b.patientName = parts[1];
                b.cost = parts[2].toDouble();
                b.insurance = parts[3].toDouble();
                b.total = parts[4].toDouble();
                b.status = parts[5];
                list.append(b);
            }
        }
        file.close();
    }
    return list;
}

bool BillingManager::exportReportToCSV(const QString &filename)
{
    QList<Bill> bills = getAllBills();
    QFile file(filename);
    if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QTextStream out(&file);
        out << "BillID,Patient,Cost,Insurance,Total,Status\n";
        for (const Bill &b : bills) {
            out << b.id << "," << b.patientName << ","
                << b.cost << "," << b.insurance << ","
                << b.total << "," << b.status << "\n";
        }
        file.close();
        return true;
    }
    return false;
}

QPair<int, QString> BillingManager::getHospitalStats()
{
    // 1. Count Total Patients
    int patientCount = 0;
    QFile fileP(patientsFilePath);
    if (fileP.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&fileP);
        while (!in.atEnd()) {
            if (!in.readLine().trimmed().isEmpty()) patientCount++;
        }
        fileP.close();
    }

    // 2. Find Most Visited Doctor
    QMap<QString, int> doctorCounts;
    QFile fileA(appointmentsFilePath);
    if (fileA.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&fileA);
        while (!in.atEnd()) {
            QString line = in.readLine();
            QStringList parts = line.split(",");
            // Assuming Doctor Name is the 2nd item (Index 1) in appointments.txt
            if (parts.size() > 1) {
                doctorCounts[parts[1]]++;
            }
        }
        fileA.close();
    }

    QString topDoc = "None";
    int maxVisits = 0;
    // Iterate to find max
    QMap<QString, int>::const_iterator i = doctorCounts.constBegin();
    while (i != doctorCounts.constEnd()) {
        if (i.value() > maxVisits) {
            maxVisits = i.value();
            topDoc = i.key();
        }
        ++i;
    }

    // Return the pair
    return qMakePair(patientCount, topDoc + " (" + QString::number(maxVisits) + ")");
}
int BillingManager::getTotalPatientCount()
{
    int count = 0;
    QFile file(patientsFilePath); // defined in constructor
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        while (!in.atEnd()) {
            if (!in.readLine().trimmed().isEmpty()) count++;
        }
        file.close();
    }
    return count;
}

QList<QPair<QString, int>> BillingManager::getDoctorAppointmentCounts()
{
    QMap<QString, int> counts;
    QFile file(appointmentsFilePath); // defined in constructor
    if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        QTextStream in(&file);
        while (!in.atEnd()) {
            QString line = in.readLine();
            QStringList parts = line.split(",");
            if (parts.size() > 1) {
                QString docName = parts[1].trimmed(); // Assuming Doc Name is index 1
                counts[docName]++;
            }
        }
        file.close();
    }

    // Convert Map to List for Sorting
    QList<QPair<QString, int>> sortedList;
    QMap<QString, int>::iterator i;
    for (i = counts.begin(); i != counts.end(); ++i) {
        sortedList.append(qMakePair(i.key(), i.value()));
    }

    // Sort Descending (Highest Count First)
    std::sort(sortedList.begin(), sortedList.end(), [](const QPair<QString, int> &a, const QPair<QString, int> &b) {
        return a.second > b.second;
    });

    return sortedList;
}
