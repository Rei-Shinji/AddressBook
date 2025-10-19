#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "userlistmodel.h"
#include "build/dialog.h"
#include <QMainWindow>



QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_btnCreate_clicked();

    void on_btnDelete_clicked();

    void on_btnEdit_clicked();

    void on_btnSort_clicked();

    void on_btnSave_clicked();

private:
    Ui::MainWindow *ui;
    UserModel *m_model = nullptr;
    Dialog *dialog;
    void onUserSelected(const QModelIndex &current, const QModelIndex &previous);
};

#endif // MAINWINDOW_H
