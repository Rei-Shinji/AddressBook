/********************************************************************************
** Form generated from reading UI file 'dialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DIALOG_H
#define UI_DIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_Dialog
{
public:
    QDialogButtonBox *buttonBox;
    QTextEdit *editName;
    QLabel *label;
    QTextEdit *editAddress;
    QTextEdit *editPhone;

    void setupUi(QDialog *Dialog)
    {
        if (Dialog->objectName().isEmpty())
            Dialog->setObjectName(QString::fromUtf8("Dialog"));
        Dialog->resize(240, 260);
        buttonBox = new QDialogButtonBox(Dialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setGeometry(QRect(10, 210, 221, 41));
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Save);
        buttonBox->setCenterButtons(true);
        editName = new QTextEdit(Dialog);
        editName->setObjectName(QString::fromUtf8("editName"));
        editName->setGeometry(QRect(20, 70, 200, 35));
        editName->viewport()->setProperty("cursor", QVariant(QCursor(Qt::IBeamCursor)));
        editName->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        editName->setAutoFormatting(QTextEdit::AutoFormattingFlag::AutoNone);
        editName->setCursorWidth(1);
        label = new QLabel(Dialog);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(0, 10, 243, 53));
        QFont font;
        font.setPointSize(18);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        editAddress = new QTextEdit(Dialog);
        editAddress->setObjectName(QString::fromUtf8("editAddress"));
        editAddress->setGeometry(QRect(20, 120, 200, 35));
        editAddress->setMidLineWidth(0);
        editPhone = new QTextEdit(Dialog);
        editPhone->setObjectName(QString::fromUtf8("editPhone"));
        editPhone->setGeometry(QRect(20, 170, 200, 35));

        retranslateUi(Dialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), Dialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), Dialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(Dialog);
    } // setupUi

    void retranslateUi(QDialog *Dialog)
    {
        Dialog->setWindowTitle(QCoreApplication::translate("Dialog", "Dialog", nullptr));
        editName->setPlaceholderText(QCoreApplication::translate("Dialog", "Name", nullptr));
        label->setText(QCoreApplication::translate("Dialog", "Editing fields", nullptr));
        editAddress->setPlaceholderText(QCoreApplication::translate("Dialog", "Address", nullptr));
        editPhone->setPlaceholderText(QCoreApplication::translate("Dialog", "Phone", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Dialog: public Ui_Dialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DIALOG_H
