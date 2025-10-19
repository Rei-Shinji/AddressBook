/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionSave;
    QAction *actionExit;
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *btnCreate;
    QPushButton *btnEdit;
    QPushButton *btnDelete;
    QPushButton *btnSave;
    QTextEdit *textName;
    QTextEdit *textAddress;
    QTextEdit *textPhone;
    QListView *listView;
    QPushButton *btnSort;
    QMenuBar *menubar;
    QMenu *menuFile;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(800, 600);
        QPalette palette;
        MainWindow->setPalette(palette);
        actionSave = new QAction(MainWindow);
        actionSave->setObjectName(QString::fromUtf8("actionSave"));
        actionExit = new QAction(MainWindow);
        actionExit->setObjectName(QString::fromUtf8("actionExit"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(20, 10, 243, 53));
        QFont font;
        font.setPointSize(18);
        label->setFont(font);
        btnCreate = new QPushButton(centralwidget);
        btnCreate->setObjectName(QString::fromUtf8("btnCreate"));
        btnCreate->setGeometry(QRect(650, 390, 131, 35));
        QFont font1;
        font1.setPointSize(10);
        btnCreate->setFont(font1);
        btnEdit = new QPushButton(centralwidget);
        btnEdit->setObjectName(QString::fromUtf8("btnEdit"));
        btnEdit->setGeometry(QRect(20, 510, 100, 35));
        btnEdit->setFont(font1);
        btnEdit->setCheckable(false);
        btnDelete = new QPushButton(centralwidget);
        btnDelete->setObjectName(QString::fromUtf8("btnDelete"));
        btnDelete->setGeometry(QRect(680, 510, 100, 35));
        btnDelete->setFont(font1);
        btnSave = new QPushButton(centralwidget);
        btnSave->setObjectName(QString::fromUtf8("btnSave"));
        btnSave->setGeometry(QRect(130, 510, 100, 35));
        btnSave->setFont(font1);
        textName = new QTextEdit(centralwidget);
        textName->setObjectName(QString::fromUtf8("textName"));
        textName->setGeometry(QRect(20, 390, 200, 35));
        textName->viewport()->setProperty("cursor", QVariant(QCursor(Qt::IBeamCursor)));
        textName->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        textName->setAutoFormatting(QTextEdit::AutoFormattingFlag::AutoNone);
        textName->setCursorWidth(1);
        textAddress = new QTextEdit(centralwidget);
        textAddress->setObjectName(QString::fromUtf8("textAddress"));
        textAddress->setGeometry(QRect(230, 390, 200, 35));
        textAddress->setMidLineWidth(0);
        textPhone = new QTextEdit(centralwidget);
        textPhone->setObjectName(QString::fromUtf8("textPhone"));
        textPhone->setGeometry(QRect(440, 390, 200, 35));
        listView = new QListView(centralwidget);
        listView->setObjectName(QString::fromUtf8("listView"));
        listView->setGeometry(QRect(20, 70, 761, 301));
        listView->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        listView->setTextElideMode(Qt::TextElideMode::ElideLeft);
        listView->setModelColumn(0);
        listView->setUniformItemSizes(false);
        btnSort = new QPushButton(centralwidget);
        btnSort->setObjectName(QString::fromUtf8("btnSort"));
        btnSort->setGeometry(QRect(680, 20, 100, 35));
        btnSort->setFont(font1);
        btnSort->setCheckable(false);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 800, 25));
        menuFile = new QMenu(menubar);
        menuFile->setObjectName(QString::fromUtf8("menuFile"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menuFile->menuAction());
        menuFile->addSeparator();
        menuFile->addSeparator();
        menuFile->addSeparator();
        menuFile->addAction(actionSave);
        menuFile->addAction(actionExit);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionSave->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        actionExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Address Book", nullptr));
        btnCreate->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        btnEdit->setText(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        btnDelete->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        btnSave->setText(QCoreApplication::translate("MainWindow", "Save", nullptr));
        textName->setPlaceholderText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        textAddress->setPlaceholderText(QCoreApplication::translate("MainWindow", "Address", nullptr));
        textPhone->setPlaceholderText(QCoreApplication::translate("MainWindow", "Phone", nullptr));
        btnSort->setText(QCoreApplication::translate("MainWindow", "Sorting", nullptr));
        menuFile->setTitle(QCoreApplication::translate("MainWindow", "File", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
