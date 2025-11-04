#ifndef ADMINKEYDIALOG_H
#define ADMINKEYDIALOG_H

#include <QDialog>

namespace Ui {
class AdminKeyDialog;
}

class AdminKeyDialog : public QDialog
{
    Q_OBJECT

public:
    explicit AdminKeyDialog(QWidget *parent = nullptr);
    ~AdminKeyDialog();
    bool verifyKey();


private slots:
    void on_pushButton_ok_clicked();

    void on_pushButton_cancel_clicked();

private:
    Ui::AdminKeyDialog *ui;
};

#endif // ADMINKEYDIALOG_H
