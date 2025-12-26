#ifndef PLAYER_H
#define PLAYER_H

#include <math.h>     

#include "card.h"   
#include "deck.h" 

typedef struct {
    Card cards[5];
    int cardCount;
} Player;

void Player_Initialise(Player *player);

void Player_GiveCard(Card card, Player *player);

Card Player_Deal(Deck *deck, Player *player);

int Player_CalculateScore(Player player);

#endif 
