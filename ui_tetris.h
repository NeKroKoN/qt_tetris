/********************************************************************************
** Form generated from reading UI file 'tetris.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TETRIS_H
#define UI_TETRIS_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "glass.h"
#include "nextfigure.h"

QT_BEGIN_NAMESPACE

class Ui_tetris
{
public:
    QAction *newGameAction;
    QAction *about;
    QAction *exitAction;
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *leftPanel;
    QLabel *label;
    NextFigure *nextFigure;
    QSpacerItem *verticalSpacer;
    Glass *glass;
    QVBoxLayout *rightPanel;
    QPushButton *newGameButton;
    QPushButton *exitButton;
    QSpacerItem *verticalSpacer_2;
    QLabel *scoreLabel;
    QLCDNumber *lcdNumber;
    QSpacerItem *verticalSpacer_3;
    QMenuBar *menubar;
    QMenu *menu;
    QMenu *menu_2;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *tetris)
    {
        if (tetris->objectName().isEmpty())
            tetris->setObjectName(QString::fromUtf8("tetris"));
        tetris->resize(600, 450);
        QSizePolicy sizePolicy(QSizePolicy::Fixed, QSizePolicy::MinimumExpanding);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(tetris->sizePolicy().hasHeightForWidth());
        tetris->setSizePolicy(sizePolicy);
        tetris->setMinimumSize(QSize(0, 0));
        newGameAction = new QAction(tetris);
        newGameAction->setObjectName(QString::fromUtf8("newGameAction"));
        QFont font;
        font.setPointSize(8);
        newGameAction->setFont(font);
        about = new QAction(tetris);
        about->setObjectName(QString::fromUtf8("about"));
        exitAction = new QAction(tetris);
        exitAction->setObjectName(QString::fromUtf8("exitAction"));
        centralwidget = new QWidget(tetris);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        leftPanel = new QVBoxLayout();
        leftPanel->setObjectName(QString::fromUtf8("leftPanel"));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(0, 24));
        QFont font1;
        font1.setPointSize(10);
        font1.setBold(false);
        font1.setWeight(50);
        label->setFont(font1);
        label->setAlignment(Qt::AlignCenter);

        leftPanel->addWidget(label);

        nextFigure = new NextFigure(centralwidget);
        nextFigure->setObjectName(QString::fromUtf8("nextFigure"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Minimum);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(nextFigure->sizePolicy().hasHeightForWidth());
        nextFigure->setSizePolicy(sizePolicy1);
        nextFigure->setMinimumSize(QSize(0, 80));
        nextFigure->setLayoutDirection(Qt::LeftToRight);
        nextFigure->setAutoFillBackground(false);
        nextFigure->setStyleSheet(QString::fromUtf8(""));

        leftPanel->addWidget(nextFigure);

        verticalSpacer = new QSpacerItem(20, 30, QSizePolicy::Minimum, QSizePolicy::Expanding);

        leftPanel->addItem(verticalSpacer);


        horizontalLayout->addLayout(leftPanel);

        glass = new Glass(centralwidget);
        glass->setObjectName(QString::fromUtf8("glass"));
        glass->setFocusPolicy(Qt::StrongFocus);
        glass->setProperty("rows", QVariant(21u));
        glass->setProperty("columns", QVariant(12u));

        horizontalLayout->addWidget(glass);

        rightPanel = new QVBoxLayout();
        rightPanel->setObjectName(QString::fromUtf8("rightPanel"));
        newGameButton = new QPushButton(centralwidget);
        newGameButton->setObjectName(QString::fromUtf8("newGameButton"));
        newGameButton->setMinimumSize(QSize(0, 24));
        QFont font2;
        font2.setPointSize(10);
        newGameButton->setFont(font2);
        newGameButton->setAutoRepeat(false);

        rightPanel->addWidget(newGameButton);

        exitButton = new QPushButton(centralwidget);
        exitButton->setObjectName(QString::fromUtf8("exitButton"));
        exitButton->setMinimumSize(QSize(0, 24));
        exitButton->setFont(font2);

        rightPanel->addWidget(exitButton);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        rightPanel->addItem(verticalSpacer_2);

        scoreLabel = new QLabel(centralwidget);
        scoreLabel->setObjectName(QString::fromUtf8("scoreLabel"));
        scoreLabel->setMinimumSize(QSize(0, 24));
        scoreLabel->setFont(font2);
        scoreLabel->setAlignment(Qt::AlignCenter);

        rightPanel->addWidget(scoreLabel);

        lcdNumber = new QLCDNumber(centralwidget);
        lcdNumber->setObjectName(QString::fromUtf8("lcdNumber"));
        lcdNumber->setMinimumSize(QSize(0, 24));

        rightPanel->addWidget(lcdNumber);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        rightPanel->addItem(verticalSpacer_3);


        horizontalLayout->addLayout(rightPanel);

        tetris->setCentralWidget(centralwidget);
        menubar = new QMenuBar(tetris);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 600, 21));
        menu = new QMenu(menubar);
        menu->setObjectName(QString::fromUtf8("menu"));
        menu_2 = new QMenu(menubar);
        menu_2->setObjectName(QString::fromUtf8("menu_2"));
        tetris->setMenuBar(menubar);
        statusbar = new QStatusBar(tetris);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        tetris->setStatusBar(statusbar);
        toolBar = new QToolBar(tetris);
        toolBar->setObjectName(QString::fromUtf8("toolBar"));
        tetris->addToolBar(Qt::TopToolBarArea, toolBar);

        menubar->addAction(menu->menuAction());
        menubar->addAction(menu_2->menuAction());
        menu->addAction(newGameAction);
        menu->addAction(exitAction);
        menu_2->addAction(about);
        toolBar->addAction(newGameAction);

        retranslateUi(tetris);
        QObject::connect(exitAction, SIGNAL(triggered()), tetris, SLOT(close()));
        QObject::connect(exitButton, SIGNAL(clicked()), exitAction, SLOT(trigger()));
        QObject::connect(newGameButton, SIGNAL(clicked()), newGameAction, SLOT(trigger()));
        QObject::connect(newGameAction, SIGNAL(triggered()), glass, SLOT(slotNewGame()));
        QObject::connect(glass, SIGNAL(signalChangePattern(Figure*)), nextFigure, SLOT(slotChangePattern(Figure*)));
        QObject::connect(glass, SIGNAL(setScore(int)), lcdNumber, SLOT(display(int)));

        QMetaObject::connectSlotsByName(tetris);
    } // setupUi

    void retranslateUi(QMainWindow *tetris)
    {
        tetris->setWindowTitle(QCoreApplication::translate("tetris", "tetris", nullptr));
        newGameAction->setText(QCoreApplication::translate("tetris", "\320\235\320\260\321\207\320\260\321\202\321\214 \320\275\320\276\320\262\321\203\321\216 \320\270\320\263\321\200\321\203", nullptr));
        about->setText(QCoreApplication::translate("tetris", "\320\236 \320\277\321\200\320\276\320\263\321\200\320\260\320\274\320\274\320\265", nullptr));
        exitAction->setText(QCoreApplication::translate("tetris", "\320\222\321\213\321\205\320\276\320\264", nullptr));
        label->setText(QCoreApplication::translate("tetris", "\320\241\320\273\320\265\320\264\321\203\321\216\321\211\320\260\321\217", nullptr));
        newGameButton->setText(QCoreApplication::translate("tetris", "\320\235\320\276\320\262\320\260\321\217 \320\270\320\263\321\200\320\260", nullptr));
        exitButton->setText(QCoreApplication::translate("tetris", "\320\222\321\213\321\205\320\276\320\264", nullptr));
        scoreLabel->setText(QCoreApplication::translate("tetris", "\320\241\321\207\320\265\321\202", nullptr));
        menu->setTitle(QCoreApplication::translate("tetris", "\320\230\320\263\321\200\320\260", nullptr));
        menu_2->setTitle(QCoreApplication::translate("tetris", "\320\241\320\277\321\200\320\260\320\262\320\272\320\260", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("tetris", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class tetris: public Ui_tetris {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TETRIS_H
