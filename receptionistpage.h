#ifndef RECEPTIONISTPAGE_H
#define RECEPTIONISTPAGE_H

#include <QDialog>
#include <QString>

namespace Ui {
class receptionistpage;
}

class receptionistpage : public QDialog
{
    Q_OBJECT

public:
    explicit receptionistpage(QWidget *parent = nullptr);
   void setValues(const QString &username);
    ~receptionistpage();

   private slots:
   void on_pushButton_precords_clicked();

       void on_pushButton_billing_clicked();

   void on_pushButton_appointment_clicked();

       void on_pushButton_logout_clicked();

   private:
    Ui::receptionistpage *ui;
};

#endif // RECEPTIONISTPAGE_H
