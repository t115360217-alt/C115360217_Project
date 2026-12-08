#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

struct card {
    char* face;
    char* suit;
};

void P10_7(void)
{
    struct card aCard;
    struct card* cardPtr;

    aCard.face = "Ace";
    aCard.suit = "Spades";

    cardPtr = &aCard;

    printf("[P10-7 / Fig 10.2] 結構成員運算子 (.) 與結構指標運算子 (->):\n");
    printf("%s%s%s\n%s%s%s\n%s%s%s\n",
        aCard.face, " of ", aCard.suit,
        cardPtr->face, " of ", cardPtr->suit,
        (*cardPtr).face, " of ", (*cardPtr).suit);
}