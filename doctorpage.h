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
    explicit DoctorPage(QWidget *parent = nullptr);
    ~DoctorPage();

private slots:
    void on_pushButton_dashboard_clicked();

    void on_pushButton_appointments_clicked();

    void on_pushButton_precords_clicked();

    void on_pushButton_medhistory_clicked();

    void on_pushButton_dreport_clicked();

private:
    Ui::DoctorPage *ui;
};

#endif // DOCTORPAGE_H
