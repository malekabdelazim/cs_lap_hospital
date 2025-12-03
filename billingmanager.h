#ifndef BILLINGMANAGER_H
#define BILLINGMANAGER_H

#include <QString>
#include <QList>
#include <QPair>
#include <QCoreApplication>
#include <QFile>
#include <QTextStream>
#include <QMap>
#include <QDateTime>
#include <QDir>

// A simple structure to hold Bill data
struct Bill {
    QString id;
    QString patientName;
    double cost;
    double insurance;
    double total;
    QString status;
};

class BillingManager
{
public:
    BillingManager();

    // 1. Core Billing Logic
    Bill createBill(QString patientName, double cost, double insurance);
    QList<Bill> getAllBills();

    // 2. Export Logic
    bool exportReportToCSV(const QString &filename);

    // 3. Statistics Logic (Returns <TotalPatients, TopDoctor>)
    QPair<int, QString> getHospitalStats();
    // Returns a list of pairs: <Doctor Name, Appointment Count>, sorted by count (High to Low)
    QList<QPair<QString, int>> getDoctorAppointmentCounts();
    int getTotalPatientCount();

private:
    QString billingFilePath;
    QString patientsFilePath;
    QString appointmentsFilePath;

    void appendBillToFile(const Bill &bill);
};

#endif // BILLINGMANAGER_H
