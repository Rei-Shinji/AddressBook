#ifndef DIALOG_H
#define DIALOG_H

#include "userlistmodel.h"
#include <QDialog>

namespace Ui {
class Dialog;
}

class Dialog : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog(QWidget *parent = nullptr);
    ~Dialog();
    void setUserData(const QString &name, const QString &address = "", const QString &phone = "");
    QString getFullText() const;

signals:
    void openWindow();

private:
    Ui::Dialog *ui;
    UserModel *m_model = nullptr;
};

#endif // DIALOG_H
