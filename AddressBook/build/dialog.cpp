#include "dialog.h"
#include "ui_dialog.h"

#include <QListView>
#include <QMessageBox>
#include <QDebug>
#include <QDialog>

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this);
}

Dialog::~Dialog()
{
    delete ui;
}

void Dialog::setUserData(const QString &name, const QString &address, const QString &phone)
{
    ui->editName->setText(name);
    ui->editAddress->setText(address);
    ui->editPhone->setText(phone);
}

QString Dialog::getFullText() const
{
    QString name = ui->editName->toPlainText();
    QString address = ui->editAddress->toPlainText();
    QString phone = ui->editPhone->toPlainText();

    return name + " | " + address + " | " + phone;
}

