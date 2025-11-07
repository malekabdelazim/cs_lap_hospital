#ifndef RECEPTIONISTPAGE_H
#define RECEPTIONISTPAGE_H

#include <QDialog>

namespace Ui {
class receptionistpage;
}

class receptionistpage : public QDialog
{
    Q_OBJECT

public:
    explicit receptionistpage(QWidget *parent = nullptr);
    ~receptionistpage();

private:
    Ui::receptionistpage *ui;
};

#endif // RECEPTIONISTPAGE_H
