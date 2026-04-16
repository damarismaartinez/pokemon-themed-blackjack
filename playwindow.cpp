#include "playwindow.h"
#include "ui_playwindow.h"
#include "cardloader.h"

#include <cstdlib>
#include <QDebug>
#include <QList>

PlayWindow::PlayWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::PlayWindow)
{
    // dim: fixed so it actually fits
    ui->setupUi(this);

    QPixmap pix(":/images/images/blackjack_table.png");
    ui->tableLabel->setScaledContents(true);
    ui->tableLabel->setPixmap(
        pix.scaled(ui->tableLabel->size(), Qt::IgnoreAspectRatio, Qt::SmoothTransformation)
        );

    ui->stickButton->setStyleSheet(
        "background-color: rgba(255,255,255,40);" // very faint white
        "border: none;"
        "color: black;" // text color
        );
    ui->stickButton->setEnabled(false);

    ui->twistButton->setStyleSheet(
        "background-color: rgba(255,255,255,40);" // very faint white
        "border: none;"
        "color: black;" // text color
        );

    ui->playagainButton->setStyleSheet(
        "background-color: rgba(255,255,255,40);" // very faint white
        "border: none;"
        "color: black;" // text color
        );

    this->statusBar()->setSizeGripEnabled(false);
    this->setFixedSize(800,500);

    loadList();
}

static int player_score = 0; // keeps track of the score of player
static int computer_score = 0; // computer score track
int computer_wins = 0; // total games computer wins
int player_wins = 0; // total games player wins
int holdingCardCount = 1; // number of the card that player is holding
int holdingCardCountComputer = 1; // number of card computer holds

PlayWindow::~PlayWindow()
{
    delete ui; // cleans up ui
}

void PlayWindow::loadList()
{
    cardHolder = CardLoader::loadCards(); // loads all cards from cardHolder class
}

void PlayWindow::on_twistButton_clicked()
{
    int deckValues[52] = {1,2,3,4,5,6,7,8,9,10,10,10,10,
                          1,2,3,4,5,6,7,8,9,10,10,10,10,
                          1,2,3,4,5,6,7,8,9,10,10,10,10,
                          1,2,3,4,5,6,7,8,9,10,10,10,10}; // values of cards

    int number = rand() % 52; // picks random index

    ui->playercurrentLabel->setText("CURRENT CARD: " + QString::number(deckValues[number-1]));
    player_score += deckValues[number-1]; // add card value to player score
    ui->playertotalLabel->setText("TOTAL: " + QString::number(player_score));

    switch(holdingCardCount){ // displaying cards in correct slot
    case 1: ui->card1Label->setPixmap(cardHolder.at(number - 1)); break;
    case 2: ui->card2Label->setPixmap(cardHolder.at(number - 1)); break;
    case 3: ui->card3Label->setPixmap(cardHolder.at(number - 1)); break;
    case 4: ui->card4Label->setPixmap(cardHolder.at(number - 1)); break;
    case 5: ui->card5Label->setPixmap(cardHolder.at(number - 1)); break;
    case 6: ui->card6Label->setPixmap(cardHolder.at(number - 1)); break;
    case 7: ui->card7Label->setPixmap(cardHolder.at(number - 1)); break;
    case 8: ui->card8Label->setPixmap(cardHolder.at(number - 1)); break;
    case 9: ui->card9Label->setPixmap(cardHolder.at(number - 1)); break;
    case 10: ui->card10Label->setPixmap(cardHolder.at(number - 1)); break;
    }

    ++holdingCardCount; // moving to next slot

    QPixmap win(":/images/images/win.png"); // loading win text
    QPixmap lose(":/images/images/lose.png"); // lose
    QPixmap draw(":/images/images/draw.png"); // draw

    if (player_score > 21){ // when player busts
        ui->twistButton->setEnabled(false); // disable twist
        computerTurn(); // computer's turn
    }

    if (player_score > 15 && player_score < 22){ // allows to stick if score is less than 22
        ui->stickButton->setEnabled(true);
    } else {
        ui->stickButton->setEnabled(false);
        ui->playagainButton->setEnabled(true); // allow replay
    }
}

void PlayWindow::on_stickButton_clicked()
{
    this->setEnabled(false);

    QPixmap win(":/images/images/win.png");
    QPixmap lose(":/images/images/lose.png");
    QPixmap draw(":/images/images/draw.png");

    ui->playagainButton->setEnabled(true); // play again
    ui->twistButton->setEnabled(false); // disables twist
    ui->stickButton->setEnabled(false); // disable stick

    computerTurn();
}

void PlayWindow::on_playagainButton_clicked()
{
    player_score = 0; // reset player score
    computer_score = 0; // reset computer score
    holdingCardCount = 1; // reset player card
    holdingCardCountComputer = 1; // reset computer card

    ui->playercurrentLabel->setText("Card: " + QString::number(0));
    ui->playertotalLabel->setText("Total: " + QString::number(0));
    ui->twistButton->setEnabled(true);
    ui->playagainButton->setEnabled(false);
    ui->stickButton->setEnabled(false);
    ui->outcomeLabel->clear();
    ui->computerScoreLabel->setText("Computer: " + QString::number(0));

    ui->card1Label->clear(); ui->card2Label->clear(); ui->card3Label->clear();
    ui->card4Label->clear(); ui->card5Label->clear(); ui->card6Label->clear();
    ui->card8Label->clear(); ui->card9Label->clear(); ui->card10Label->clear();
    ui->card10Label_2->clear(); ui->card9Label_2->clear(); ui->card8Label_2->clear();
    ui->card7Label_2->clear(); ui->card6Label_2->clear(); ui->card5Label_2->clear();
    ui->card4Label_2->clear(); ui->card3Label_2->clear(); ui->card2Label_2->clear();
    ui->card1Label_2->clear();
}

void PlayWindow::on_actionQuit_triggered()
{
    QApplication::quit();
}

void PlayWindow::computerTurn()
{
    QPixmap win(":/images/images/win.png");
    QPixmap lose(":/images/images/lose.png");
    QPixmap draw(":/images/images/draw.png");

    int computer_score = 0;
    while (computer_score < 16){
        computer_score += rand() % 10 + 1;
        ui->computerScoreLabel->setText("Computer: " + QString::number(computer_score));

        switch(holdingCardCountComputer){
        case 1: ui->card10Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 2: ui->card9Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 3: ui->card8Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 4: ui->card7Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 5: ui->card6Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 6: ui->card5Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 7: ui->card4Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 8: ui->card3Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 9: ui->card2Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        case 10: ui->card1Label_2->setPixmap(cardHolder.at(computer_score - 1)); break;
        }

        ++holdingCardCountComputer;
    }

    if ((computer_score == player_score) || ((computer_score > 21) && (player_score > 21))){
        ui->outcomeLabel->setPixmap(draw);
    } else if (((computer_score < 22) && (player_score < 22) && (computer_score > player_score)) || ((player_score > 21) && computer_score < 22)){
        ui->outcomeLabel->setPixmap(lose);
        ++computer_wins;
    } else {
        ui->outcomeLabel->setPixmap(win);
        ++player_wins;
    }

    ui->statusbar->showMessage("Player " + QString::number(player_wins) + " - Gamescore - " + "Computer " + QString::number(computer_wins));
    this->setEnabled(true);
}


