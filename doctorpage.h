#ifndef DOCTORPAGE_H
#define DOCTORPAGE_H

#include <QDialog>

namespace Ui {
class DoctorPage;
}

class DoctorPage : public QDialog
{
    Q_OBJECT

public:
    explicit DoctorPage(const QString &doctorname, QWidget *parent = nullptr);
    ~DoctorPage();

private slots:
    void on_pushButton_precords_clicked();
    void on_pushButton_appointment_clicked();
    void on_pushButton_billing_clicked();
    void on_pushButton_logout_clicked();


private:
    Ui::DoctorPage *ui;
};

#endif // DOCTORPAGE_H
