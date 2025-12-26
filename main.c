#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>
#include "deck.h"
#include "card.h"
#include "player.h"

void Game_Play_Round(Deck *deck, Player *players, int playerCount) {

    // Deal to all players
    for (int player = 0; player<playerCount; player++) {
        printf("Player %i dealt:\n", player);

        Card dealtCard = Player_Deal(deck, &players[player]);
        Card_Print(dealtCard);
    }
}

void Game_Play(int playerCount) {
    Player players[playerCount];
    Deck deck;
    Deck_Populate(&deck);
    Deck_Shuffle(&deck);

    for (int player = 0; player<playerCount; player++) {
        Player_Initialise(&players[player]);
    }

    Game_Play_Round(&deck, players, playerCount);
}


