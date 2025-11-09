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

private:
    Ui::receptionistpage *ui;
};

#endif // RECEPTIONISTPAGE_H
