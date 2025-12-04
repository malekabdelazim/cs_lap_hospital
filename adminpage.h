#ifndef ADMINPAGE_H
#define ADMINPAGE_H

#include <QWidget>
#include <QString>
#include <QDialog>

namespace Ui {
class AdminPage;
}

class AdminPage : public QDialog
{
    Q_OBJECT

public:
    explicit AdminPage(QWidget *parent = nullptr);
    ~AdminPage();


    void setValues(const QString &username);

private slots:

    void on_pushButton_adu_clicked();

    void on_pushButton_du_clicked();


    void on_pushButton_precords_clicked();

    void on_pushButton_billing_clicked();

    void on_pushButton_appointment_clicked();

    void on_pushButton_logout_clicked();

private:
    Ui::AdminPage *ui;

    void displayUsers();
};

#endif // ADMINPAGE_H
