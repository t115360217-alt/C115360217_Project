#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "homework.h"

struct card {
    const char* face;
    const char* suit;
};

typedef struct card Card;

static void fillDeck(Card* const wDeck, const char* wFace[], const char* wSuit[])
{
    int i;
    for (i = 0; i <= 51; i++)
    {
        wDeck[i].face = wFace[i % 13];
        wDeck[i].suit = wSuit[i / 13];
    }
}

static void shuffle(Card* const wDeck)
{
    int i;
    int j;
    Card temp;

    for (i = 0; i <= 51; i++)
    {
        j = rand() % 52;
        temp = wDeck[i];
        wDeck[i] = wDeck[j];
        wDeck[j] = temp;
    }
}

static void deal(const Card* const wDeck)
{
    int i;
    for (i = 0; i <= 51; i++)
    {
        printf("%5s of %-8s%s", wDeck[i].face, wDeck[i].suit,
            (i + 1) % 4 ? "  " : "\n");
    }
}

void P10_9(void)
{
    Card deck[52];

    const char* face[] = {
        "Ace", "Deuce", "Three", "Four", "Five",
        "Six", "Seven", "Eight", "Nine", "Ten",
        "Jack", "Queen", "King"
    };

    const char* suit[] = { "Hearts", "Diamonds", "Clubs", "Spades" };

    srand((unsigned int)time(NULL));

    printf("[P10-9 / Fig 10.3] 高效率洗牌和發牌模擬器:\n\n");
    fillDeck(deck, face, suit);
    shuffle(deck);
    deal(deck);
}