#ifndef PATIENTRECORDS_H
#define PATIENTRECORDS_H

#include <QWidget>
#include <QTableWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include "patientmanager.h"

class patientrecords : public QWidget
{
    Q_OBJECT

public:
    explicit patientrecords(QWidget *parent = nullptr, const QString &role = "");
    ~patientrecords();

private slots:
    void on_pushButton_search_clicked();
    void on_pushButton_add_clicked();
    void on_pushButton_edit_clicked();
    void on_pushButton_delete_clicked();
    void on_pushButton_back_clicked();

    void on_pushButton_undo_clicked();
    void on_pushButton_redo_clicked();

private:
    void loadPatients();
    void setupUI();

    QTableWidget *tableWidget_patients;
    QLineEdit *lineEdit_search;
    QString userRole;

    PatientManager manager;
};

#endif // PATIENTRECORDS_H
