#ifndef USER_H
#define USER_H

#include <QString>

class User
{
protected:
    QString username;
    QString password;
    QString role;

public:
    User(QString username, QString password, QString role);
    virtual ~User();


    QString getUsername() const;
    QString getPassword() const;
    QString getRole() const;


    bool login(QString username, QString password);


    virtual void showDashboard() = 0;
};

#endif // USER_H

