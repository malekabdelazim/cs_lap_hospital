#ifndef BILLINGPAGE_H
#define BILLINGPAGE_H

#include <QWidget>
#include <QTableWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QComboBox>
#include <QLabel>

class billingpage : public QWidget
{
    Q_OBJECT

public:
    explicit billingpage(QWidget *parent = nullptr, const QString &role = "admin");
    ~billingpage();

private slots:
    void onGenerateBillClicked();
    void onExportCSVClicked();
    void onMarkPaidClicked();
    void onBackClicked();

private:
    void loadBillingRecords();
    void setupUI();

private:
    QString userRole;

    // Widgets
    QTableWidget *tableWidget_billing;
    QPushButton *pushButton_generateBill;
    QPushButton *pushButton_exportCSV;
    QPushButton *pushButton_markPaid;
    QPushButton *pushButton_Back;
    QLineEdit *lineEdit_searchPatient;
    QComboBox *comboBox_status;
    QLabel *label;
    QLabel *label_2;
};

#endif // BILLINGPAGE_H
