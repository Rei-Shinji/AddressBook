#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "userlistmodel.h"
#include "build/dialog.h"

#include <QListView>
#include <QMessageBox>
#include <QDebug>
#include <QDialog>
#include <QFile>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    dialog = new Dialog(this);
    m_model = new UserModel(this);
    connect(ui->listView->selectionModel(), &QItemSelectionModel::currentChanged,
            this, &MainWindow::onUserSelected);
    m_model->addUser(User("John Smith", "New York, 123 Main Street", "+1-555-1234"));
    m_model->addUser(User("Sarah Johnson", "Los Angeles, 456 Oak Avenue", "+1-555-2345"));
    m_model->addUser(User("Michael Brown", "Chicago, 789 Elm Road", "+1-555-3456"));
    m_model->addUser(User("Emily Davis", "Houston, 321 Pine Lane", "+1-555-4567"));
    m_model->addUser(User("David Wilson", "Phoenix, 654 Maple Drive", "+1-555-5678"));

    ui->listView->setModel(m_model);
}

void MainWindow::onUserSelected(const QModelIndex &current, const QModelIndex &previous)
{
    Q_UNUSED(previous);

    if (!current.isValid())
        return;
    QString text = current.data(Qt::DisplayRole).toString();
}


MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnCreate_clicked()
{
    QString name = ui->textName->toPlainText();
    QString address = ui->textAddress->toPlainText();
    QString phone = ui->textPhone->toPlainText();

    if (name.isEmpty() || address.isEmpty() || phone.isEmpty()) {
        QMessageBox::warning(this, "Error", "Please fill in all fields!");
        return;
    } else {
        m_model->addUser(User(name, address, phone));
    }
}


void MainWindow::on_btnDelete_clicked()
{
    QModelIndex index = ui->listView->currentIndex();
    if (index.isValid())
        m_model->removeUser(index.row());
}

void MainWindow::on_btnEdit_clicked()
{
    QModelIndex currentIndex = ui->listView->selectionModel()->currentIndex();
    if (!currentIndex.isValid()) {
        QMessageBox::warning(this, "Error", "Please selected field!");
        return;
    }

    QString fullText = currentIndex.data(Qt::DisplayRole).toString();
    QStringList parts = fullText.split(" | ");

    dialog->setUserData(parts.value(0), parts.value(1), parts.value(2));

    dialog->setModal(true);
    if (dialog->exec() == QDialog::Accepted) {
        QString newText = dialog->getFullText();
        QStringList newParts = newText.split(" | ");
        QString name = newParts.value(0);
        QString address = newParts.value(1);
        QString phone = newParts.value(2);

        User updatedUser(name, address, phone);
        m_model->setUser(currentIndex.row(), updatedUser);
    }
}



void MainWindow::on_btnSort_clicked()
{
    UserModel *model = qobject_cast<UserModel*>(ui->listView->model());

    if(model) {
        model->sortUser(Qt::AscendingOrder);
    }
}


void MainWindow::on_btnSave_clicked()
{
    QString filename = "users.txt";
    QFile file(filename);

    if(!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(this, "Error!", "Failed to open file for writing!");
        return;
    }

    QTextStream out(&file);

    for (const User &user : m_model->m_users) {
        out << user.name << " | " << user.address << " | "  << user.phone << "\n";
    }
    file.close();
    QMessageBox::information(this, "Success", "The list is saved in " + filename);
}

