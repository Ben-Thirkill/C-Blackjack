#ifndef DECK_H
#define DECK_H

#include <stdlib.h>   
#include "card.h"     

typedef struct {
    Card cards[52];
    int topOfPile;
} Deck;

void Deck_Populate(Deck *deck);

void Deck_Shuffle(Deck *deck);

#endif 
