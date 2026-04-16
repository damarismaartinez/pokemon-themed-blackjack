/********************************************************************************
** Form generated from reading UI file 'playwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLAYWINDOW_H
#define UI_PLAYWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_PlayWindow
{
public:
    QAction *actionQuit;
    QWidget *centralwidget;
    QLabel *tableLabel;
    QLabel *playertotalLabel;
    QLabel *playercurrentLabel;
    QLabel *computerScoreLabel;
    QLabel *outcomeLabel;
    QWidget *gridLayoutWidget;
    QHBoxLayout *horizontalLayout_2;
    QLabel *card1Label;
    QLabel *card2Label;
    QLabel *card3Label;
    QLabel *card4Label;
    QLabel *card5Label;
    QLabel *card6Label;
    QLabel *card7Label;
    QLabel *card8Label;
    QLabel *card9Label;
    QLabel *card10Label;
    QWidget *gridLayoutWidget_2;
    QHBoxLayout *horizontalLayout_3;
    QLabel *card1Label_2;
    QLabel *card2Label_2;
    QLabel *card3Label_2;
    QLabel *card4Label_2;
    QLabel *card5Label_2;
    QLabel *card6Label_2;
    QLabel *card7Label_2;
    QLabel *card8Label_2;
    QLabel *card9Label_2;
    QLabel *card10Label_2;
    QPushButton *twistButton;
    QPushButton *playagainButton;
    QPushButton *stickButton;
    QMenuBar *menubar;
    QMenu *menuQuit;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *PlayWindow)
    {
        if (PlayWindow->objectName().isEmpty())
            PlayWindow->setObjectName("PlayWindow");
        PlayWindow->resize(807, 523);
        PlayWindow->setBaseSize(QSize(800, 500));
        PlayWindow->setAcceptDrops(true);
        actionQuit = new QAction(PlayWindow);
        actionQuit->setObjectName("actionQuit");
        centralwidget = new QWidget(PlayWindow);
        centralwidget->setObjectName("centralwidget");
        tableLabel = new QLabel(centralwidget);
        tableLabel->setObjectName("tableLabel");
        tableLabel->setGeometry(QRect(6, 2, 800, 500));
        tableLabel->setBaseSize(QSize(800, 500));
        tableLabel->setCursor(QCursor(Qt::CursorShape::OpenHandCursor));
        playertotalLabel = new QLabel(centralwidget);
        playertotalLabel->setObjectName("playertotalLabel");
        playertotalLabel->setGeometry(QRect(20, 160, 81, 16));
        QPalette palette;
        QBrush brush(QColor(255, 255, 255, 255));
        brush.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        palette.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        QBrush brush1(QColor(120, 120, 120, 255));
        brush1.setStyle(Qt::BrushStyle::SolidPattern);
        palette.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush1);
        playertotalLabel->setPalette(palette);
        playercurrentLabel = new QLabel(centralwidget);
        playercurrentLabel->setObjectName("playercurrentLabel");
        playercurrentLabel->setGeometry(QRect(20, 180, 151, 16));
        QPalette palette1;
        palette1.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        palette1.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette1.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush1);
        playercurrentLabel->setPalette(palette1);
        computerScoreLabel = new QLabel(centralwidget);
        computerScoreLabel->setObjectName("computerScoreLabel");
        computerScoreLabel->setGeometry(QRect(686, 10, 111, 20));
        QPalette palette2;
        palette2.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush);
        palette2.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush);
        palette2.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush1);
        computerScoreLabel->setPalette(palette2);
        outcomeLabel = new QLabel(centralwidget);
        outcomeLabel->setObjectName("outcomeLabel");
        outcomeLabel->setGeometry(QRect(270, 260, 281, 121));
        QPalette palette3;
        QBrush brush2(QColor(255, 0, 0, 255));
        brush2.setStyle(Qt::BrushStyle::SolidPattern);
        palette3.setBrush(QPalette::ColorGroup::Active, QPalette::ColorRole::WindowText, brush2);
        palette3.setBrush(QPalette::ColorGroup::Inactive, QPalette::ColorRole::WindowText, brush2);
        palette3.setBrush(QPalette::ColorGroup::Disabled, QPalette::ColorRole::WindowText, brush1);
        outcomeLabel->setPalette(palette3);
        QFont font;
        font.setPointSize(16);
        font.setBold(true);
        outcomeLabel->setFont(font);
        outcomeLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        gridLayoutWidget = new QWidget(centralwidget);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(140, 210, 381, 101));
        horizontalLayout_2 = new QHBoxLayout(gridLayoutWidget);
        horizontalLayout_2->setSpacing(0);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        card1Label = new QLabel(gridLayoutWidget);
        card1Label->setObjectName("card1Label");

        horizontalLayout_2->addWidget(card1Label);

        card2Label = new QLabel(gridLayoutWidget);
        card2Label->setObjectName("card2Label");

        horizontalLayout_2->addWidget(card2Label);

        card3Label = new QLabel(gridLayoutWidget);
        card3Label->setObjectName("card3Label");

        horizontalLayout_2->addWidget(card3Label);

        card4Label = new QLabel(gridLayoutWidget);
        card4Label->setObjectName("card4Label");

        horizontalLayout_2->addWidget(card4Label);

        card5Label = new QLabel(gridLayoutWidget);
        card5Label->setObjectName("card5Label");

        horizontalLayout_2->addWidget(card5Label);

        card6Label = new QLabel(gridLayoutWidget);
        card6Label->setObjectName("card6Label");

        horizontalLayout_2->addWidget(card6Label);

        card7Label = new QLabel(gridLayoutWidget);
        card7Label->setObjectName("card7Label");

        horizontalLayout_2->addWidget(card7Label);

        card8Label = new QLabel(gridLayoutWidget);
        card8Label->setObjectName("card8Label");

        horizontalLayout_2->addWidget(card8Label);

        card9Label = new QLabel(gridLayoutWidget);
        card9Label->setObjectName("card9Label");

        horizontalLayout_2->addWidget(card9Label);

        card10Label = new QLabel(gridLayoutWidget);
        card10Label->setObjectName("card10Label");

        horizontalLayout_2->addWidget(card10Label);

        gridLayoutWidget_2 = new QWidget(centralwidget);
        gridLayoutWidget_2->setObjectName("gridLayoutWidget_2");
        gridLayoutWidget_2->setGeometry(QRect(260, 20, 381, 101));
        horizontalLayout_3 = new QHBoxLayout(gridLayoutWidget_2);
        horizontalLayout_3->setSpacing(0);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        card1Label_2 = new QLabel(gridLayoutWidget_2);
        card1Label_2->setObjectName("card1Label_2");

        horizontalLayout_3->addWidget(card1Label_2);

        card2Label_2 = new QLabel(gridLayoutWidget_2);
        card2Label_2->setObjectName("card2Label_2");

        horizontalLayout_3->addWidget(card2Label_2);

        card3Label_2 = new QLabel(gridLayoutWidget_2);
        card3Label_2->setObjectName("card3Label_2");

        horizontalLayout_3->addWidget(card3Label_2);

        card4Label_2 = new QLabel(gridLayoutWidget_2);
        card4Label_2->setObjectName("card4Label_2");

        horizontalLayout_3->addWidget(card4Label_2);

        card5Label_2 = new QLabel(gridLayoutWidget_2);
        card5Label_2->setObjectName("card5Label_2");

        horizontalLayout_3->addWidget(card5Label_2);

        card6Label_2 = new QLabel(gridLayoutWidget_2);
        card6Label_2->setObjectName("card6Label_2");

        horizontalLayout_3->addWidget(card6Label_2);

        card7Label_2 = new QLabel(gridLayoutWidget_2);
        card7Label_2->setObjectName("card7Label_2");

        horizontalLayout_3->addWidget(card7Label_2);

        card8Label_2 = new QLabel(gridLayoutWidget_2);
        card8Label_2->setObjectName("card8Label_2");

        horizontalLayout_3->addWidget(card8Label_2);

        card9Label_2 = new QLabel(gridLayoutWidget_2);
        card9Label_2->setObjectName("card9Label_2");

        horizontalLayout_3->addWidget(card9Label_2);

        card10Label_2 = new QLabel(gridLayoutWidget_2);
        card10Label_2->setObjectName("card10Label_2");

        horizontalLayout_3->addWidget(card10Label_2);

        twistButton = new QPushButton(centralwidget);
        twistButton->setObjectName("twistButton");
        twistButton->setGeometry(QRect(570, 340, 81, 24));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Franklin Gothic")});
        font1.setPointSize(12);
        font1.setBold(true);
        font1.setItalic(true);
        twistButton->setFont(font1);
        playagainButton = new QPushButton(centralwidget);
        playagainButton->setObjectName("playagainButton");
        playagainButton->setEnabled(false);
        playagainButton->setGeometry(QRect(470, 400, 91, 24));
        playagainButton->setFont(font1);
        stickButton = new QPushButton(centralwidget);
        stickButton->setObjectName("stickButton");
        stickButton->setGeometry(QRect(660, 400, 71, 24));
        stickButton->setFont(font1);
        stickButton->setAutoFillBackground(true);
        PlayWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(PlayWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 807, 25));
        menuQuit = new QMenu(menubar);
        menuQuit->setObjectName("menuQuit");
        PlayWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(PlayWindow);
        statusbar->setObjectName("statusbar");
        PlayWindow->setStatusBar(statusbar);

        menubar->addAction(menuQuit->menuAction());
        menuQuit->addAction(actionQuit);

        retranslateUi(PlayWindow);

        QMetaObject::connectSlotsByName(PlayWindow);
    } // setupUi

    void retranslateUi(QMainWindow *PlayWindow)
    {
        PlayWindow->setWindowTitle(QString());
        actionQuit->setText(QCoreApplication::translate("PlayWindow", "Quit", nullptr));
        tableLabel->setText(QString());
        playertotalLabel->setText(QCoreApplication::translate("PlayWindow", "TOTAL: 0", nullptr));
        playercurrentLabel->setText(QCoreApplication::translate("PlayWindow", "CURRENT CARDS: 0", nullptr));
        computerScoreLabel->setText(QCoreApplication::translate("PlayWindow", "Computer:", nullptr));
        outcomeLabel->setText(QString());
        card1Label->setText(QString());
        card2Label->setText(QString());
        card3Label->setText(QString());
        card4Label->setText(QString());
        card5Label->setText(QString());
        card6Label->setText(QString());
        card7Label->setText(QString());
        card8Label->setText(QString());
        card9Label->setText(QString());
        card10Label->setText(QString());
        card1Label_2->setText(QString());
        card2Label_2->setText(QString());
        card3Label_2->setText(QString());
        card4Label_2->setText(QString());
        card5Label_2->setText(QString());
        card6Label_2->setText(QString());
        card7Label_2->setText(QString());
        card8Label_2->setText(QString());
        card9Label_2->setText(QString());
        card10Label_2->setText(QString());
        twistButton->setText(QString());
        playagainButton->setText(QString());
        stickButton->setText(QString());
        menuQuit->setTitle(QCoreApplication::translate("PlayWindow", "File", nullptr));
    } // retranslateUi

};

namespace Ui {
    class PlayWindow: public Ui_PlayWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLAYWINDOW_H
