#ifndef BILLINGPAGE_H
#define BILLINGPAGE_H


#include "billingmanager.h"
#include <QDialog>

namespace Ui {
class billingpage;
}

class billingpage : public QDialog
{
    Q_OBJECT

public:
    explicit billingpage(QDialog *parent = nullptr, const QString &role = "");
    ~billingpage();

private slots:
    void on_pushButton_generateBill_clicked();
    void on_pushButton_export_clicked();
    void on_pushButton_refreshStats_clicked();

    void on_pushButton_exportStats_clicked();

    void on_pushButton_Back_clicked();

private:
    Ui::billingpage *ui;
    QString userRole;
    BillingManager manager;
    void loadHospitalStats();// The logic object

    void refreshTable(); // Helper to reload UI table
};

#endif // BILLINGPAGE_H
