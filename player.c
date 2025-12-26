#include "player.h"

void Player_Initialise(Player *player) {
    player->cardCount = 0;
}

void Player_GiveCard(Card card, Player *player) {
    player->cards[player->cardCount] = card;
    player->cardCount++;    
}

Card Player_Deal(Deck *deck, Player *player) {
    Player_GiveCard(deck->cards[deck->topOfPile - 1], player);
    deck->topOfPile--;

    return player->cards[player->cardCount - 1];
}

int Player_CalculateScore(Player player) {
    int score = 0;
    int aces = 0;
    for (int i=0; i < player.cardCount; i++) {
        Card card = player.cards[i];

        // If it's an ACE, we'll apply that later.
        if (card.rank == 14) {
            aces++;
            continue;
        }

        score += fmin(card.rank, 10);
    }

    // Handle the aces
    for (int i = 0; i < aces; i++) {
        if (score + 10 > 21 + (aces - i)) {
            score += 1;
        } else {
            score += 10;
        }
    }

    return score;
}