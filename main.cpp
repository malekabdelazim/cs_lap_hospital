#include "loginform.h"
#include <QApplication>
#include "hospitalsystem.h"

HospitalSystem hs;

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setStyleSheet(R"(
QMainWindow, QDialog {
    background-color: #f0f0f0;
}

QPushButton {
    background-color: #4CAF50;
    color: white;
    border-radius: 5px;
    padding: 5px;
}

QLineEdit, QComboBox, QDateEdit, QTimeEdit {
    background-color: #ffffff;
    color: #111111;
    border: 1px solid #ccc;
    border-radius: 4px;
    padding: 3px;
}

QTableWidget {
    background-color: #ffffff;
    color: #111111;
    gridline-color: #333;
}

QTableWidget QTableWidgetItem {
    color: #111111;
}

QHeaderView::section {
    background-color: #e0e0e0;
    padding: 4px;
    color: #111111;
}

QLabel {
    color: #333;
}
    )");

    hs.loadUsers();
    LoginForm w;
    w.show();

    return a.exec();
}
