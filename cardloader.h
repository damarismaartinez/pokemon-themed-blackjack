#ifndef CARDLOADER_H
#define CARDLOADER_H

#include <QList>
#include <QPixmap>

class CardLoader
{
public:
    static QList<QPixmap> loadCards();
};

#endif // CARDLOADER_H
