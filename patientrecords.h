#ifndef PATIENTRECORDS_H
#define PATIENTRECORDS_H

#include <QWidget>
#include <QTableWidget>
#include <QLineEdit>
#include <QPushButton>
#include <QLabel>
#include "patientmanager.h" // Include the new manager

class patientrecords : public QWidget
{
    Q_OBJECT

public:
    // Updated constructor to accept parent
    explicit patientrecords(QWidget *parent = nullptr, const QString &role = "");
    ~patientrecords();

private slots:
    void on_pushButton_search_clicked();
    void on_pushButton_add_clicked();
    void on_pushButton_edit_clicked();
    void on_pushButton_delete_clicked();
    void on_pushButton_back_clicked();

private:
    void loadPatients(); // Now uses manager
    void setupUI();      // Helper to keep constructor clean

    QTableWidget *tableWidget_patients;
    QLineEdit *lineEdit_search;
    QString userRole;

    PatientManager manager; // The Logic Object
};

#endif // PATIENTRECORDS_H
