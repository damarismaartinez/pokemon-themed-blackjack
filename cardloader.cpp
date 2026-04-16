#include "cardloader.h"
#include <QList>
#include <QPixmap>

QList<QPixmap> CardLoader::loadCards()
{
    QList<QPixmap> cards;

    // load spades
    cards.append(QPixmap(":/images/images/cards/ace_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/2_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/3_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/4_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/5_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/6_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/7_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/8_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/9_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/10_of_spades.png"));
    cards.append(QPixmap(":/images/images/cards/jack_of_spades2.png"));
    cards.append(QPixmap(":/images/images/cards/queen_of_spades2.png"));
    cards.append(QPixmap(":/images/images/cards/king_of_spades2.png"));

    // load hearts
    cards.append(QPixmap(":/images/images/cards/ace_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/2_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/3_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/4_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/5_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/6_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/7_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/8_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/9_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/10_of_hearts.png"));
    cards.append(QPixmap(":/images/images/cards/jack_of_hearts2.png"));
    cards.append(QPixmap(":/images/images/cards/queen_of_hearts2.png"));
    cards.append(QPixmap(":/images/images/cards/king_of_hearts2.png"));

    // load clubs
    cards.append(QPixmap(":/images/images/cards/ace_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/2_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/3_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/4_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/5_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/6_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/7_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/8_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/9_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/10_of_clubs.png"));
    cards.append(QPixmap(":/images/images/cards/jack_of_clubs2.png"));
    cards.append(QPixmap(":/images/images/cards/queen_of_clubs2.png"));
    cards.append(QPixmap(":/images/images/cards/king_of_clubs2.png"));

    // load diamonds
    cards.append(QPixmap(":/images/images/cards/ace_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/2_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/3_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/4_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/5_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/6_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/7_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/8_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/9_of_diamonds.png"));
    cards.append(QPixmap(":/images/images/cards/10_of_diamonds2.png"));
    cards.append(QPixmap(":/images/images/cards/jack_of_diamonds2.png"));
    cards.append(QPixmap(":/images/images/cards/queen_of_diamonds2.png"));
    cards.append(QPixmap(":/images/images/cards/king_of_diamonds2.png"));

    return cards;
}
