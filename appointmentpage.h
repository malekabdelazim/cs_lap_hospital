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

private:
    Ui::Appointmentpage *ui;
};

#endif // APPOINTMENTPAGE_H
