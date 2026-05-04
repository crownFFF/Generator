/********************************************************************************
** Form generated from reading UI file 'generator.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GENERATOR_H
#define UI_GENERATOR_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QToolButton>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Generator
{
public:
    QVBoxLayout *verticalLayout;
    QWidget *generator;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *dragBar;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QPushButton *closeButton;
    QGroupBox *radioBox;
    QHBoxLayout *horizontalLayout_2;
    QRadioButton *htmlButton;
    QSpacerItem *horizontalSpacer;
    QRadioButton *pugButton;
    QSpacerItem *horizontalSpacer2;
    QGroupBox *fileDirectory;
    QHBoxLayout *horizontalLayout_6;
    QStackedWidget *directoryPage;
    QWidget *htmlPage;
    QVBoxLayout *verticalLayout_3;
    QTreeWidget *htmlDirectory;
    QWidget *pugPage;
    QHBoxLayout *horizontalLayout_7;
    QTreeWidget *pugDirectory;
    QGroupBox *filePath;
    QHBoxLayout *horizontalLayout_4;
    QLineEdit *filePathEdit;
    QToolButton *filePathButton;
    QGroupBox *fileName;
    QHBoxLayout *horizontalLayout_5;
    QLineEdit *fileNameEdit;
    QGroupBox *buttonBox;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *cancelBtn;
    QPushButton *submitBtn;

    void setupUi(QWidget *Generator)
    {
        if (Generator->objectName().isEmpty())
            Generator->setObjectName("Generator");
        Generator->resize(441, 600);
        verticalLayout = new QVBoxLayout(Generator);
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(9, 9, 9, 9);
        generator = new QWidget(Generator);
        generator->setObjectName("generator");
        generator->setStyleSheet(QString::fromUtf8(""));
        verticalLayout_2 = new QVBoxLayout(generator);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(9, 9, 9, 9);
        dragBar = new QGroupBox(generator);
        dragBar->setObjectName("dragBar");
        dragBar->setLayoutDirection(Qt::LayoutDirection::LeftToRight);
        dragBar->setStyleSheet(QString::fromUtf8("border:none;\n"
"background:transparent;"));
        horizontalLayout = new QHBoxLayout(dragBar);
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(dragBar);
        label->setObjectName("label");
        label->setMinimumSize(QSize(50, 0));
        label->setStyleSheet(QString::fromUtf8("background:transparent;\n"
"font: 16pt \"REEJI-GuangHui-ExtraBoldGB1.0\";"));
        label->setTextFormat(Qt::TextFormat::AutoText);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(label);

        closeButton = new QPushButton(dragBar);
        closeButton->setObjectName("closeButton");
        closeButton->setEnabled(true);
        closeButton->setMinimumSize(QSize(30, 30));
        closeButton->setMaximumSize(QSize(30, 30));
        closeButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        closeButton->setStyleSheet(QString::fromUtf8(""));
        QIcon icon(QIcon::fromTheme(QIcon::ThemeIcon::ApplicationExit));
        closeButton->setIcon(icon);

        horizontalLayout->addWidget(closeButton);


        verticalLayout_2->addWidget(dragBar);

        radioBox = new QGroupBox(generator);
        radioBox->setObjectName("radioBox");
        radioBox->setStyleSheet(QString::fromUtf8("background:transparent;"));
        horizontalLayout_2 = new QHBoxLayout(radioBox);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        htmlButton = new QRadioButton(radioBox);
        htmlButton->setObjectName("htmlButton");
        htmlButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        htmlButton->setStyleSheet(QString::fromUtf8("background:transparent;"));
        htmlButton->setChecked(false);

        horizontalLayout_2->addWidget(htmlButton);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer);

        pugButton = new QRadioButton(radioBox);
        pugButton->setObjectName("pugButton");
        pugButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        pugButton->setStyleSheet(QString::fromUtf8("background:transparent;"));
        pugButton->setChecked(true);

        horizontalLayout_2->addWidget(pugButton);

        horizontalSpacer2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer2);


        verticalLayout_2->addWidget(radioBox);

        fileDirectory = new QGroupBox(generator);
        fileDirectory->setObjectName("fileDirectory");
        fileDirectory->setStyleSheet(QString::fromUtf8("background:transparent;"));
        horizontalLayout_6 = new QHBoxLayout(fileDirectory);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        directoryPage = new QStackedWidget(fileDirectory);
        directoryPage->setObjectName("directoryPage");
        htmlPage = new QWidget();
        htmlPage->setObjectName("htmlPage");
        verticalLayout_3 = new QVBoxLayout(htmlPage);
        verticalLayout_3->setObjectName("verticalLayout_3");
        htmlDirectory = new QTreeWidget(htmlPage);
        new QTreeWidgetItem(htmlDirectory);
        new QTreeWidgetItem(htmlDirectory);
        new QTreeWidgetItem(htmlDirectory);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem(htmlDirectory);
        QTreeWidgetItem *__qtreewidgetitem1 = new QTreeWidgetItem(__qtreewidgetitem);
        new QTreeWidgetItem(__qtreewidgetitem1);
        new QTreeWidgetItem(__qtreewidgetitem1);
        new QTreeWidgetItem(__qtreewidgetitem1);
        new QTreeWidgetItem(__qtreewidgetitem1);
        QTreeWidgetItem *__qtreewidgetitem2 = new QTreeWidgetItem(__qtreewidgetitem);
        new QTreeWidgetItem(__qtreewidgetitem2);
        new QTreeWidgetItem(__qtreewidgetitem2);
        new QTreeWidgetItem(__qtreewidgetitem2);
        new QTreeWidgetItem(__qtreewidgetitem2);
        new QTreeWidgetItem(__qtreewidgetitem);
        new QTreeWidgetItem(__qtreewidgetitem);
        new QTreeWidgetItem(__qtreewidgetitem);
        QTreeWidgetItem *__qtreewidgetitem3 = new QTreeWidgetItem(htmlDirectory);
        new QTreeWidgetItem(__qtreewidgetitem3);
        new QTreeWidgetItem(__qtreewidgetitem3);
        new QTreeWidgetItem(htmlDirectory);
        htmlDirectory->setObjectName("htmlDirectory");
        htmlDirectory->header()->setVisible(false);

        verticalLayout_3->addWidget(htmlDirectory);

        directoryPage->addWidget(htmlPage);
        pugPage = new QWidget();
        pugPage->setObjectName("pugPage");
        horizontalLayout_7 = new QHBoxLayout(pugPage);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        pugDirectory = new QTreeWidget(pugPage);
        new QTreeWidgetItem(pugDirectory);
        new QTreeWidgetItem(pugDirectory);
        new QTreeWidgetItem(pugDirectory);
        QTreeWidgetItem *__qtreewidgetitem4 = new QTreeWidgetItem(pugDirectory);
        new QTreeWidgetItem(__qtreewidgetitem4);
        new QTreeWidgetItem(__qtreewidgetitem4);
        new QTreeWidgetItem(pugDirectory);
        QTreeWidgetItem *__qtreewidgetitem5 = new QTreeWidgetItem(pugDirectory);
        new QTreeWidgetItem(__qtreewidgetitem5);
        new QTreeWidgetItem(__qtreewidgetitem5);
        new QTreeWidgetItem(__qtreewidgetitem5);
        new QTreeWidgetItem(__qtreewidgetitem5);
        new QTreeWidgetItem(__qtreewidgetitem5);
        QTreeWidgetItem *__qtreewidgetitem6 = new QTreeWidgetItem(pugDirectory);
        QTreeWidgetItem *__qtreewidgetitem7 = new QTreeWidgetItem(__qtreewidgetitem6);
        new QTreeWidgetItem(__qtreewidgetitem7);
        new QTreeWidgetItem(__qtreewidgetitem7);
        new QTreeWidgetItem(__qtreewidgetitem7);
        new QTreeWidgetItem(__qtreewidgetitem7);
        QTreeWidgetItem *__qtreewidgetitem8 = new QTreeWidgetItem(__qtreewidgetitem6);
        new QTreeWidgetItem(__qtreewidgetitem8);
        new QTreeWidgetItem(__qtreewidgetitem8);
        new QTreeWidgetItem(__qtreewidgetitem8);
        new QTreeWidgetItem(__qtreewidgetitem8);
        new QTreeWidgetItem(__qtreewidgetitem6);
        new QTreeWidgetItem(__qtreewidgetitem6);
        new QTreeWidgetItem(__qtreewidgetitem6);
        new QTreeWidgetItem(pugDirectory);
        pugDirectory->setObjectName("pugDirectory");
        pugDirectory->setStyleSheet(QString::fromUtf8("background:transparent;"));
        pugDirectory->setAutoScroll(true);
        pugDirectory->header()->setVisible(false);

        horizontalLayout_7->addWidget(pugDirectory);

        directoryPage->addWidget(pugPage);

        horizontalLayout_6->addWidget(directoryPage);


        verticalLayout_2->addWidget(fileDirectory);

        filePath = new QGroupBox(generator);
        filePath->setObjectName("filePath");
        filePath->setStyleSheet(QString::fromUtf8("background:transparent;"));
        horizontalLayout_4 = new QHBoxLayout(filePath);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        filePathEdit = new QLineEdit(filePath);
        filePathEdit->setObjectName("filePathEdit");
        filePathEdit->setStyleSheet(QString::fromUtf8("background:#fff;"));

        horizontalLayout_4->addWidget(filePathEdit);

        filePathButton = new QToolButton(filePath);
        filePathButton->setObjectName("filePathButton");
        filePathButton->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));
        filePathButton->setStyleSheet(QString::fromUtf8("background:#fff;"));

        horizontalLayout_4->addWidget(filePathButton);


        verticalLayout_2->addWidget(filePath);

        fileName = new QGroupBox(generator);
        fileName->setObjectName("fileName");
        fileName->setStyleSheet(QString::fromUtf8("background:transparent;"));
        horizontalLayout_5 = new QHBoxLayout(fileName);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        fileNameEdit = new QLineEdit(fileName);
        fileNameEdit->setObjectName("fileNameEdit");
        fileNameEdit->setStyleSheet(QString::fromUtf8("background:#fff;"));

        horizontalLayout_5->addWidget(fileNameEdit);


        verticalLayout_2->addWidget(fileName);

        buttonBox = new QGroupBox(generator);
        buttonBox->setObjectName("buttonBox");
        buttonBox->setStyleSheet(QString::fromUtf8("background:transparent;"));
        horizontalLayout_3 = new QHBoxLayout(buttonBox);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        cancelBtn = new QPushButton(buttonBox);
        cancelBtn->setObjectName("cancelBtn");
        cancelBtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));

        horizontalLayout_3->addWidget(cancelBtn);

        submitBtn = new QPushButton(buttonBox);
        submitBtn->setObjectName("submitBtn");
        submitBtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));

        horizontalLayout_3->addWidget(submitBtn);


        verticalLayout_2->addWidget(buttonBox);


        verticalLayout->addWidget(generator);


        retranslateUi(Generator);

        directoryPage->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(Generator);
    } // setupUi

    void retranslateUi(QWidget *Generator)
    {
        Generator->setWindowTitle(QCoreApplication::translate("Generator", "Widget", nullptr));
        dragBar->setTitle(QString());
        label->setText(QCoreApplication::translate("Generator", "Public version generator", nullptr));
        closeButton->setText(QString());
        radioBox->setTitle(QCoreApplication::translate("Generator", "\346\226\207\344\273\266\346\240\274\345\274\217", nullptr));
        htmlButton->setText(QCoreApplication::translate("Generator", "HTML", nullptr));
        pugButton->setText(QCoreApplication::translate("Generator", "PUG", nullptr));
        fileDirectory->setTitle(QCoreApplication::translate("Generator", "\346\226\207\344\273\266\347\224\237\347\224\242\347\233\256\351\214\204", nullptr));
        QTreeWidgetItem *___qtreewidgetitem = htmlDirectory->headerItem();
        ___qtreewidgetitem->setText(0, QCoreApplication::translate("Generator", "\347\233\256\351\214\204", nullptr));

        const bool __sortingEnabled = htmlDirectory->isSortingEnabled();
        htmlDirectory->setSortingEnabled(false);
        QTreeWidgetItem *___qtreewidgetitem1 = htmlDirectory->topLevelItem(0);
        ___qtreewidgetitem1->setText(0, QCoreApplication::translate("Generator", "html", nullptr));
        QTreeWidgetItem *___qtreewidgetitem2 = htmlDirectory->topLevelItem(1);
        ___qtreewidgetitem2->setText(0, QCoreApplication::translate("Generator", "img", nullptr));
        QTreeWidgetItem *___qtreewidgetitem3 = htmlDirectory->topLevelItem(2);
        ___qtreewidgetitem3->setText(0, QCoreApplication::translate("Generator", "css", nullptr));
        QTreeWidgetItem *___qtreewidgetitem4 = htmlDirectory->topLevelItem(3);
        ___qtreewidgetitem4->setText(0, QCoreApplication::translate("Generator", "scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem5 = ___qtreewidgetitem4->child(0);
        ___qtreewidgetitem5->setText(0, QCoreApplication::translate("Generator", "base", nullptr));
        QTreeWidgetItem *___qtreewidgetitem6 = ___qtreewidgetitem5->child(0);
        ___qtreewidgetitem6->setText(0, QCoreApplication::translate("Generator", "_mixin.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem7 = ___qtreewidgetitem5->child(1);
        ___qtreewidgetitem7->setText(0, QCoreApplication::translate("Generator", "_rwd.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem8 = ___qtreewidgetitem5->child(2);
        ___qtreewidgetitem8->setText(0, QCoreApplication::translate("Generator", "_color.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem9 = ___qtreewidgetitem5->child(3);
        ___qtreewidgetitem9->setText(0, QCoreApplication::translate("Generator", "_index.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem10 = ___qtreewidgetitem4->child(1);
        ___qtreewidgetitem10->setText(0, QCoreApplication::translate("Generator", "components", nullptr));
        QTreeWidgetItem *___qtreewidgetitem11 = ___qtreewidgetitem10->child(0);
        ___qtreewidgetitem11->setText(0, QCoreApplication::translate("Generator", "_index.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem12 = ___qtreewidgetitem10->child(1);
        ___qtreewidgetitem12->setText(0, QCoreApplication::translate("Generator", "_img.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem13 = ___qtreewidgetitem10->child(2);
        ___qtreewidgetitem13->setText(0, QCoreApplication::translate("Generator", "_main.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem14 = ___qtreewidgetitem10->child(3);
        ___qtreewidgetitem14->setText(0, QCoreApplication::translate("Generator", "_popup.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem15 = ___qtreewidgetitem4->child(2);
        ___qtreewidgetitem15->setText(0, QCoreApplication::translate("Generator", "_reset.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem16 = ___qtreewidgetitem4->child(3);
        ___qtreewidgetitem16->setText(0, QCoreApplication::translate("Generator", "_layout.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem17 = ___qtreewidgetitem4->child(4);
        ___qtreewidgetitem17->setText(0, QCoreApplication::translate("Generator", "style.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem18 = htmlDirectory->topLevelItem(4);
        ___qtreewidgetitem18->setText(0, QCoreApplication::translate("Generator", "js", nullptr));
        QTreeWidgetItem *___qtreewidgetitem19 = ___qtreewidgetitem18->child(0);
        ___qtreewidgetitem19->setText(0, QCoreApplication::translate("Generator", "script.js", nullptr));
        QTreeWidgetItem *___qtreewidgetitem20 = ___qtreewidgetitem18->child(1);
        ___qtreewidgetitem20->setText(0, QCoreApplication::translate("Generator", "UIComponents.js", nullptr));
        QTreeWidgetItem *___qtreewidgetitem21 = htmlDirectory->topLevelItem(5);
        ___qtreewidgetitem21->setText(0, QCoreApplication::translate("Generator", "index.html", nullptr));
        htmlDirectory->setSortingEnabled(__sortingEnabled);

        QTreeWidgetItem *___qtreewidgetitem22 = pugDirectory->headerItem();
        ___qtreewidgetitem22->setText(0, QCoreApplication::translate("Generator", "\347\233\256\351\214\204", nullptr));

        const bool __sortingEnabled1 = pugDirectory->isSortingEnabled();
        pugDirectory->setSortingEnabled(false);
        QTreeWidgetItem *___qtreewidgetitem23 = pugDirectory->topLevelItem(0);
        ___qtreewidgetitem23->setText(0, QCoreApplication::translate("Generator", "html", nullptr));
        QTreeWidgetItem *___qtreewidgetitem24 = pugDirectory->topLevelItem(1);
        ___qtreewidgetitem24->setText(0, QCoreApplication::translate("Generator", "css", nullptr));
        QTreeWidgetItem *___qtreewidgetitem25 = pugDirectory->topLevelItem(2);
        ___qtreewidgetitem25->setText(0, QCoreApplication::translate("Generator", "img", nullptr));
        QTreeWidgetItem *___qtreewidgetitem26 = pugDirectory->topLevelItem(3);
        ___qtreewidgetitem26->setText(0, QCoreApplication::translate("Generator", "js", nullptr));
        QTreeWidgetItem *___qtreewidgetitem27 = ___qtreewidgetitem26->child(0);
        ___qtreewidgetitem27->setText(0, QCoreApplication::translate("Generator", "script.js", nullptr));
        QTreeWidgetItem *___qtreewidgetitem28 = ___qtreewidgetitem26->child(1);
        ___qtreewidgetitem28->setText(0, QCoreApplication::translate("Generator", "UIComponents.js", nullptr));
        QTreeWidgetItem *___qtreewidgetitem29 = pugDirectory->topLevelItem(4);
        ___qtreewidgetitem29->setText(0, QCoreApplication::translate("Generator", "pug", nullptr));
        QTreeWidgetItem *___qtreewidgetitem30 = pugDirectory->topLevelItem(5);
        ___qtreewidgetitem30->setText(0, QCoreApplication::translate("Generator", "pug-component", nullptr));
        QTreeWidgetItem *___qtreewidgetitem31 = ___qtreewidgetitem30->child(0);
        ___qtreewidgetitem31->setText(0, QCoreApplication::translate("Generator", "layout.pug", nullptr));
        QTreeWidgetItem *___qtreewidgetitem32 = ___qtreewidgetitem30->child(1);
        ___qtreewidgetitem32->setText(0, QCoreApplication::translate("Generator", "mixin.pug", nullptr));
        QTreeWidgetItem *___qtreewidgetitem33 = ___qtreewidgetitem30->child(2);
        ___qtreewidgetitem33->setText(0, QCoreApplication::translate("Generator", "popup.pug", nullptr));
        QTreeWidgetItem *___qtreewidgetitem34 = ___qtreewidgetitem30->child(3);
        ___qtreewidgetitem34->setText(0, QCoreApplication::translate("Generator", "js.pug", nullptr));
        QTreeWidgetItem *___qtreewidgetitem35 = ___qtreewidgetitem30->child(4);
        ___qtreewidgetitem35->setText(0, QCoreApplication::translate("Generator", "css.pug", nullptr));
        QTreeWidgetItem *___qtreewidgetitem36 = pugDirectory->topLevelItem(6);
        ___qtreewidgetitem36->setText(0, QCoreApplication::translate("Generator", "scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem37 = ___qtreewidgetitem36->child(0);
        ___qtreewidgetitem37->setText(0, QCoreApplication::translate("Generator", "base", nullptr));
        QTreeWidgetItem *___qtreewidgetitem38 = ___qtreewidgetitem37->child(0);
        ___qtreewidgetitem38->setText(0, QCoreApplication::translate("Generator", "_index.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem39 = ___qtreewidgetitem37->child(1);
        ___qtreewidgetitem39->setText(0, QCoreApplication::translate("Generator", "_mixin.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem40 = ___qtreewidgetitem37->child(2);
        ___qtreewidgetitem40->setText(0, QCoreApplication::translate("Generator", "_color.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem41 = ___qtreewidgetitem37->child(3);
        ___qtreewidgetitem41->setText(0, QCoreApplication::translate("Generator", "_rwd.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem42 = ___qtreewidgetitem36->child(1);
        ___qtreewidgetitem42->setText(0, QCoreApplication::translate("Generator", "components", nullptr));
        QTreeWidgetItem *___qtreewidgetitem43 = ___qtreewidgetitem42->child(0);
        ___qtreewidgetitem43->setText(0, QCoreApplication::translate("Generator", "_index.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem44 = ___qtreewidgetitem42->child(1);
        ___qtreewidgetitem44->setText(0, QCoreApplication::translate("Generator", "_main.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem45 = ___qtreewidgetitem42->child(2);
        ___qtreewidgetitem45->setText(0, QCoreApplication::translate("Generator", "_popup.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem46 = ___qtreewidgetitem42->child(3);
        ___qtreewidgetitem46->setText(0, QCoreApplication::translate("Generator", "_img.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem47 = ___qtreewidgetitem36->child(2);
        ___qtreewidgetitem47->setText(0, QCoreApplication::translate("Generator", "_layout.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem48 = ___qtreewidgetitem36->child(3);
        ___qtreewidgetitem48->setText(0, QCoreApplication::translate("Generator", "_reset.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem49 = ___qtreewidgetitem36->child(4);
        ___qtreewidgetitem49->setText(0, QCoreApplication::translate("Generator", "style.scss", nullptr));
        QTreeWidgetItem *___qtreewidgetitem50 = pugDirectory->topLevelItem(7);
        ___qtreewidgetitem50->setText(0, QCoreApplication::translate("Generator", "index.pug", nullptr));
        pugDirectory->setSortingEnabled(__sortingEnabled1);

        filePath->setTitle(QCoreApplication::translate("Generator", "\346\226\207\344\273\266\345\255\230\346\224\276\350\267\257\345\276\221", nullptr));
        filePathButton->setText(QCoreApplication::translate("Generator", "...", nullptr));
        fileName->setTitle(QCoreApplication::translate("Generator", "\346\226\207\344\273\266\345\220\215\347\250\261", nullptr));
        buttonBox->setTitle(QString());
        cancelBtn->setText(QCoreApplication::translate("Generator", "\345\217\226\346\266\210", nullptr));
        submitBtn->setText(QCoreApplication::translate("Generator", "\345\256\214\346\210\220", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Generator: public Ui_Generator {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GENERATOR_H
