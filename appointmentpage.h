#ifndef APPOINTMENTPAGE_H
#define APPOINTMENTPAGE_H

#include <QDialog>

namespace Ui {
class Appointmentpage;
}

class Appointmentpage : public QDialog
{
    Q_OBJECT

public:
    explicit Appointmentpage(QWidget *parent = nullptr);
    ~Appointmentpage();

private slots:
    void on_pushButton_add_clicked();

    void on_pushButton_edit_clicked();

    void on_pushButton_delete_clicked();

    void on_pushButton_clear_clicked();

private:
    Ui::Appointmentpage *ui;
};

#endif // APPOINTMENTPAGE_H
