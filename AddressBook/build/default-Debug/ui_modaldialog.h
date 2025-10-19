/********************************************************************************
** Form generated from reading UI file 'modaldialog.ui'
**
** Created by: Qt User Interface Compiler version 5.15.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MODALDIALOG_H
#define UI_MODALDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QDialogButtonBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_modalDialog
{
public:
    QDialogButtonBox *buttonBox;
    QTextEdit *textName;
    QLabel *label;
    QTextEdit *textAddress;
    QTextEdit *textPhone;

    void setupUi(QDialog *modalDialog)
    {
        if (modalDialog->objectName().isEmpty())
            modalDialog->setObjectName(QString::fromUtf8("modalDialog"));
        modalDialog->resize(240, 265);
        buttonBox = new QDialogButtonBox(modalDialog);
        buttonBox->setObjectName(QString::fromUtf8("buttonBox"));
        buttonBox->setGeometry(QRect(20, 220, 201, 29));
        QFont font;
        font.setPointSize(9);
        buttonBox->setFont(font);
        buttonBox->setOrientation(Qt::Orientation::Horizontal);
        buttonBox->setStandardButtons(QDialogButtonBox::StandardButton::Cancel|QDialogButtonBox::StandardButton::Ok);
        buttonBox->setCenterButtons(true);
        textName = new QTextEdit(modalDialog);
        textName->setObjectName(QString::fromUtf8("textName"));
        textName->setGeometry(QRect(20, 70, 200, 35));
        textName->viewport()->setProperty("cursor", QVariant(QCursor(Qt::IBeamCursor)));
        textName->setFocusPolicy(Qt::FocusPolicy::StrongFocus);
        textName->setAutoFormatting(QTextEdit::AutoFormattingFlag::AutoNone);
        textName->setCursorWidth(1);
        label = new QLabel(modalDialog);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(0, 10, 241, 53));
        QFont font1;
        font1.setPointSize(18);
        label->setFont(font1);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);
        textAddress = new QTextEdit(modalDialog);
        textAddress->setObjectName(QString::fromUtf8("textAddress"));
        textAddress->setGeometry(QRect(20, 120, 200, 35));
        textAddress->setMidLineWidth(0);
        textPhone = new QTextEdit(modalDialog);
        textPhone->setObjectName(QString::fromUtf8("textPhone"));
        textPhone->setGeometry(QRect(20, 170, 200, 35));

        retranslateUi(modalDialog);
        QObject::connect(buttonBox, SIGNAL(accepted()), modalDialog, SLOT(accept()));
        QObject::connect(buttonBox, SIGNAL(rejected()), modalDialog, SLOT(reject()));

        QMetaObject::connectSlotsByName(modalDialog);
    } // setupUi

    void retranslateUi(QDialog *modalDialog)
    {
        modalDialog->setWindowTitle(QCoreApplication::translate("modalDialog", "Dialog", nullptr));
        textName->setPlaceholderText(QCoreApplication::translate("modalDialog", "Name", nullptr));
        label->setText(QCoreApplication::translate("modalDialog", "Editing fields", nullptr));
        textAddress->setPlaceholderText(QCoreApplication::translate("modalDialog", "Address", nullptr));
        textPhone->setPlaceholderText(QCoreApplication::translate("modalDialog", "Phone", nullptr));
    } // retranslateUi

};

namespace Ui {
    class modalDialog: public Ui_modalDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MODALDIALOG_H
