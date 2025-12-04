#ifndef APPOINTMENTPAGE_H
#define APPOINTMENTPAGE_H

#include <QDialog>
#include "appointmentmanager.h"
#include <QTableWidgetItem>

namespace Ui {
class Appointmentpage;
}

class Appointmentpage : public QDialog
{
    Q_OBJECT

public:
    explicit Appointmentpage(QDialog *parent = nullptr, const QString& role = "");
    ~Appointmentpage();

private slots:
    void on_pushButton_add_clicked();
    void on_pushButton_delete_clicked();
    void on_pushButton_clear_clicked();
    void on_pushButton_Back_clicked();

    void on_pushButton_edit_clicked();

private:
    Ui::Appointmentpage *ui;
    AppointmentManager manager;
    QString userRole;

    void loadAppointments();
    void updateNoShowStats();
    void on_tableWidget_appointments_itemClicked(QTableWidgetItem *item);
};

#endif // APPOINTMENTPAGE_H
