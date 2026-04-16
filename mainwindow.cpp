#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "playwindow.h"
#include <QKeyEvent>

// ui

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    QPixmap pix(":/images/images/bg.jpg");
    ui->pictureLabel->setScaledContents(true);
    ui->pictureLabel->setPixmap(
        pix.scaled(ui->pictureLabel->size(), Qt::IgnoreAspectRatio, Qt::SmoothTransformation)
        );
    ui->pictureLabel->lower();
    this->setFixedSize(800,500);
    this->statusBar()->setSizeGripEnabled(false);

    // buttons -> transparent

    ui->playButton->setStyleSheet(
        "background-color: transparent; "
        "border: none; "
        "color: transparent; "
        );

    ui->closeButton->setStyleSheet(
        "background-color: transparent; "
        "border: none; "
        "color: transparent; "
        );
}

// action after pressing enter

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_closeButton_clicked()
{
   QApplication::quit();
}

void MainWindow::on_playButton_clicked()
{
    playwindow = new PlayWindow(this);
    playwindow->show();
    this->hide();
}

void MainWindow::on_actionQuit_triggered()
{
    QApplication::quit();
}

// enter keybind to play game

void MainWindow::keyPressEvent(QKeyEvent *event)
{
    if (event->key() == Qt::Key_Return || event->key() == Qt::Key_Enter)
    {
        // same action as a play button
        on_playButton_clicked();
    }
    // call parent event
    QMainWindow::keyPressEvent(event);
}

