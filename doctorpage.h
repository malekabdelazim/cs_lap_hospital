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

private:
    Ui::DoctorPage *ui;
};

#endif // DOCTORPAGE_H
