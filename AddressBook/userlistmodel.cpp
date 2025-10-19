#include "userlistmodel.h"

#include <QString>
#include <QList>
#include <QAbstractListModel>
#include <QHash>
#include <QDebug>

User::User(const QString &name, const QString &address, const QString &phone)
    : name(name), address(address), phone(phone) {}

UserModel::UserModel(QObject *parent) : QAbstractListModel(parent){}

int UserModel::rowCount(const QModelIndex &parent) const {
    return m_users.count();
}

QVariant UserModel::data(const QModelIndex &index, int role) const {
    if (!index.isValid() || index.row() >= m_users.count())
        return QVariant();

    const User &user = m_users[index.row()];

    switch (role) {
    case Qt::DisplayRole:
        return user.name + " | " + user.address + " | " + user.phone;
    default:
        return QVariant();
    }
}

QHash<int, QByteArray> UserModel::roleNames() const {
    QHash<int, QByteArray> roles;
    roles[NameRole] = "Name";
    roles[AddressRole] = "Address";
    roles[PhoneRole] = "Phone";
    return roles;
}

void UserModel::addUser(const User &user) {
    beginInsertRows(QModelIndex(), m_users.count(), m_users.count());
    m_users.append(user);
    endInsertRows();
}

void UserModel::removeUser(int row) {
    if (row >= 0 && row < m_users.count()) {
        beginRemoveRows(QModelIndex(), row, row);
        m_users.removeAt(row);
        endRemoveRows();
    }
}

void UserModel::setUser(int row, const User &user)
{
    if (row < 0 || row >= m_users.size())
        return;

    m_users[row] = user;
    emit dataChanged(index(row), index(row));
}

void UserModel::sortUser(Qt::SortOrder order) {
    beginResetModel();

    if(order == Qt::AscendingOrder) {
        std::sort(m_users.begin(), m_users.end(),
            [](const User &a, const User &b) {
                return a.name < b.name;
            });
    } else {
        std::sort(m_users.begin(), m_users.end(),
                  [](const User &a, const User &b) {
                      return a.name > b.name;
                  });
    }

    endResetModel();
}
