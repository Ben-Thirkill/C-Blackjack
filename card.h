#ifndef CARD_H
#define CARD_H

#include <stdlib.h>   

typedef enum {
  SPADES = 1,
  CLUBS = 2,
  DIAMONDS = 3,
  HEARTS = 4
} Suit; 

typedef enum {
    TWO = 2, 
    THREE= 3,
    FOUR = 4,
    FIVE = 5, 
    SIX = 6,
    SEVEN = 7,
    EIGHT = 8,
    NINE = 9,
    TEN = 10,
    JACK = 11,
    QUEEN = 12,
    KING = 13,
    ACE = 14
} Rank;

typedef struct {
    Suit suit;
    Rank rank;
} Card;

void Card_Print(Card card);

#endif 
