#ifndef APPOINTMENTPAGE_H
#define APPOINTMENTPAGE_H

#include <QDialog>
#include "appointmentmanager.h" // Include the manager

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
    void on_pushButton_delete_clicked(); // Optional
    void on_pushButton_clear_clicked(); // Optional
    void on_pushButton_Back_clicked();

private:
    Ui::Appointmentpage *ui;
    AppointmentManager manager;    // The Logic Object
    QString userRole;

    void loadAppointments(); // Helper function
};

#endif // APPOINTMENTPAGE_H
