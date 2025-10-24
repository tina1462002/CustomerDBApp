#ifndef CUSTOMERAPP_H
#define CUSTOMERAPP_H

#include <QMainWindow>
#include <string>
#include "customerdata.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class CustomerApp;
}
QT_END_NAMESPACE

class CustomerApp : public QMainWindow
{
    Q_OBJECT

public:
    CustomerApp(QWidget *parent = nullptr);
    ~CustomerApp();

private slots:
    void on_updateButton_clicked();

    void on_actionExit_triggered();

private:

    // opens a connection to the database & retrieves your customer info

    // updates your customer record in the database


    //to add a data member of CustomerData class type, I will do this:

    CustomerData data;

    void showCustomer(Customer);


    Ui::CustomerApp *ui;
};
#endif // CUSTOMERAPP_H
