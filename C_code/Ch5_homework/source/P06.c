#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

static int cubeByValue(int n)
{
    return n * n * n;
}

void P06(void)
{
    int number = 5;

    printf("[P06] Call by value ¥ß¤è­pºâ:\n");
    printf("The original value of number is %d", number);
    number = cubeByValue(number);
    printf("\nThe new value of number is %d\n", number);
}