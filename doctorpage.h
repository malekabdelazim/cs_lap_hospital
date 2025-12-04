#ifndef DOCTORPAGE_H
#define DOCTORPAGE_H

#include <QDialog>
#include <QString>

namespace Ui {
class DoctorPage;
}

class DoctorPage : public QDialog
{
    Q_OBJECT

public:
    explicit DoctorPage(QWidget *parent = nullptr);
    ~DoctorPage();
    void setValues(const QString &doctorname);

private slots:
    void on_pushButton_precords_clicked();
    void on_pushButton_appointment_clicked();
    void on_pushButton_billing_clicked();
    void on_pushButton_logout_clicked();


private:
    Ui::DoctorPage *ui;
};

#endif // DOCTORPAGE_H
