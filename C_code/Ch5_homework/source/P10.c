#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

static void cubeByReference(int* nPtr)
{
    *nPtr = *nPtr * *nPtr * *nPtr;
}

void P10(void)
{
    int number = 5;

    printf("[P10] Call by address ¥ß¤è­pºâ:\n");
    printf("The original value of number is %d", number);
    cubeByReference(&number);
    printf("\nThe new value of number is %d\n", number);
}