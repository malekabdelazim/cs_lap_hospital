#ifndef LOGINFORM_H
#define LOGINFORM_H

#include <QMainWindow>
#include <QFile>
#include <QTextStream>
#include <QMessageBox>
#include <QMap>
#include <QPair>


QT_BEGIN_NAMESPACE
namespace Ui {
class LoginForm;
}
QT_END_NAMESPACE

class LoginForm : public QMainWindow
{
    Q_OBJECT

public:
    LoginForm(QWidget *parent = nullptr);
    ~LoginForm();



private slots:
    void on_pushButton_login_clicked();

    void on_pushButton_signup_clicked();

private:
    Ui::LoginForm *ui;
    void loadUsers();
    QMap<QString, QPair<QString, QString>> users;
};
#endif // LOGINFORM_H
