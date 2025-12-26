#include "deck.h"

void Deck_Populate(Deck *deck) {
    for (int r=0; r < 13; r++) {
        for (int s=0; s < 4; s++) {
            Rank rank = r + 2;
            Suit suit = s + 1;

            Card card = card;
            card.rank = rank;
            card.suit = suit;

            deck->cards[s * 13 + r] = card;
        }
    }

    deck->topOfPile = 52;
}

void Deck_Shuffle(Deck *deck) {    
    for (int i=0; i < deck->topOfPile; i++) {
        int cardToPull = i == (deck->topOfPile - 1) ? 0 : rand() % (deck->topOfPile - i - 1); 
        Card pulledCard = deck->cards[cardToPull];

        deck->cards[cardToPull] = deck->cards[deck->topOfPile - 1 - i];
        deck->cards[deck->topOfPile - 1 -i ] = pulledCard;
    }
}