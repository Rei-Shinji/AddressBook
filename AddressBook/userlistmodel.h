#ifndef USERLISTMODEL_H
#define USERLISTMODEL_H

#include <QAbstractListModel>
#include <QString>
#include <QGuiApplication>

class User {
public:
    User(const QString &name, const QString &address, const QString &phone);
    QString name;
    QString address;
    QString phone;
};

class UserModel : public QAbstractListModel {
    Q_OBJECT
public:
    enum UserRoles {
        NameRole = Qt::UserRole + 1,
        AddressRole,
        PhoneRole
    };

    UserModel(QObject *parent = nullptr);
    QList<User> m_users;

    int rowCount(const QModelIndex &parent = QModelIndex()) const override;
    QVariant data(const QModelIndex &index, int role = Qt::DisplayRole) const override;
    QHash<int, QByteArray> roleNames() const override;

    void addUser(const User &user);
    void removeUser(int row);
    void setUser(int row, const User &user);
    void sortUser(Qt::SortOrder order = Qt::AscendingOrder);

private:

};

#endif
