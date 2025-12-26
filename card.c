#include "card.h"

void Card_Print(Card card) {
    char suits[4][9] = {"Clubs", "Spades", "Diamonds", "Hearts"};
    char ranks[13][6] = {"2", "3", "4", "5", "6", "7", "8", "9", "10", "JACK", "QUEEN", "KING", "ACE"};

    printf("%s of %s\n\n", ranks[card.rank - 2], suits[card.suit - 1]);
}