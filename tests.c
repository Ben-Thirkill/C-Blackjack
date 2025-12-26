#include "main.c"
#include "deck.c"
#include "card.c"
#include "player.c"

int main(void) {

    printf("RUNNING TESTS\n");

    Deck deck;
    Deck_Populate(&deck);
    // Deck_Shuffle(&deck);
    // Game_Play(2);

    printf("[CASE] When a deck is populated\n");
    printf("%s %s\n", "[TEST] The deck has 52 cards: ", (deck.topOfPile == 52) ? "TRUE" : "FALSE");
    printf("%s %s\n", "[TEST] The first card is suit 1, rank 2: ", (deck.cards[0].rank == 2 && deck.cards[0].suit == 1) ? "TRUE" : "FALSE");
    printf("%s %s\n", "[TEST] The 13th card is suit 1, rank 14: ", (deck.cards[12].rank == 14 && deck.cards[12].suit == 1) ? "TRUE" : "FALSE");
    printf("%s %s\n", "[TEST] The 14th card is suit 2, rank 2: ", (deck.cards[13].rank == 2 && deck.cards[13].suit == 2) ? "TRUE" : "FALSE");
    printf("%s %s\n", "[TEST] The last card is suit 4, rank 14: ", (deck.cards[51].rank == 14 && deck.cards[51].suit == 4) ? "TRUE" : "FALSE");
    printf("\n\n");

    Player player;
    Player_Initialise(&player);
    Player_Deal(&deck, &player);

    printf("[CASE] When a player is dealt too\n");
    printf("%s %s\n", "[TEST] The deck has 51 cards: ", (deck.topOfPile == 51) ? "TRUE" : "FALSE");
    printf("%s %s\n", "[TEST] The player has 1 card: ", (player.cardCount == 1) ? "TRUE" : "FALSE");
    printf("%s %s\n", "[TEST] The players card is suit 4, rank 14: ", (player.cards[0].rank == 14 && player.cards[0].suit == 4) ? "TRUE" : "FALSE");
    printf("\n\n");

    Player_Initialise(&player);
    
    Card two = {1, 2};
    Card four = {1, 4};
    Card ace = {1, 14};

    Player_GiveCard(two, &player);
    
    printf("[CASE] When a player score is calculated\n");
    printf("%s %s\n", "[TEST] When the player has a 2 the score is 2: ", (Player_CalculateScore(player) == 2) ? "TRUE" : "FALSE");

    Player_GiveCard(four, &player);
    printf("%s %s\n", "[TEST] And the player has been given a 4 card, the score is 6: ", (Player_CalculateScore(player) == 6) ? "TRUE" : "FALSE");

    Player_GiveCard(ace, &player);
    printf("%s %s\n", "[TEST] And the player has been given an ACE, the score is 16: ", (Player_CalculateScore(player) == 16) ? "TRUE" : "FALSE");

    Player_GiveCard(ace, &player);
    printf("%s %s\n", "[TEST] And the player has been given another ACE, the score is 17: ", (Player_CalculateScore(player) == 17) ? "TRUE" : "FALSE");

    Player_Initialise(&player);
    Player_GiveCard(ace, &player);
    Player_GiveCard(ace, &player);
    printf("\n");
    printf("%s %s\n", "[TEST] When the player is given two aces, the score is 20: ", (Player_CalculateScore(player) == 20) ? "TRUE" : "FALSE");
    
    Player_GiveCard(ace, &player);
    printf("%s %s\n", "[TEST] And the player has been given another ACE, the score is 21: ", (Player_CalculateScore(player) == 21) ? "TRUE" : "FALSE");

}