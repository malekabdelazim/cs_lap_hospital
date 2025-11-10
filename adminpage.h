#ifndef ADMINPAGE_H
#define ADMINPAGE_H

#include <QWidget>
#include <QString>
#include <QMap>
#include <QPair>

namespace Ui {
class AdminPage;
}

class AdminPage : public QWidget
{
    Q_OBJECT

public:
    explicit AdminPage(QWidget *parent = nullptr);
    ~AdminPage();

private slots:
    void onAddUser();
    void onDeleteUser();
    void onRefresh();
    void onBillingReport();

private:
    Ui::AdminPage *ui;
    QMap<QString, QPair<QString, QString>> users;

    void loadUsers();
    void saveUsers();
    void populateTable();
    QString usersFilePath();
};

#endif // ADMINPAGE_H
