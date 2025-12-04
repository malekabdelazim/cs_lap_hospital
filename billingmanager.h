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

    Bill createBill(QString patientName, double cost, double insurance);
    QList<Bill> getAllBills();

    bool exportReportToCSV(const QString &filename);

    QPair<int, QString> getHospitalStats();
    QList<QPair<QString, int>> getDoctorAppointmentCounts();
    int getTotalPatientCount();

private:
    QString billingFilePath;
    QString patientsFilePath;
    QString appointmentsFilePath;

    void appendBillToFile(const Bill &bill);
};

#endif // BILLINGMANAGER_H
