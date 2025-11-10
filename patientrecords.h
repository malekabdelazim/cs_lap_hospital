#ifndef PATIENTRECORDS_H
#define PATIENTRECORDS_H

#include <QDialog>
#include <QWidget>
#include <QTableWidget>

namespace Ui {
class patientrecords;
}

class patientrecords : public QWidget
{
    Q_OBJECT

public:
    explicit patientrecords(QWidget *parent = nullptr, const QString &role = "admin");
    ~patientrecords();

private slots:
    void on_pushButton_search_clicked();
    void on_pushButton_add_clicked();
    void on_pushButton_edit_clicked();
    void on_pushButton_delete_clicked();
    void on_pushButton_back_clicked();
    void loadPatients();

private:
    Ui::patientrecords *ui;
    QString userRole;
};



#endif // PATIENTRECORDS_H
