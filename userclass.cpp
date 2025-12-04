#include "userclass.h"


User::User(QString username, QString password, QString role)
    : username(username), password(password), role(role)
{
}


User::~User()
{
}


QString User::getUsername() const
{
    return username;
}

QString User::getPassword() const
{
    return password;
}

QString User::getRole() const
{
    return role;
}


bool User::login(QString username, QString password)
{
    return (this->username == username && this->password == password);
}


