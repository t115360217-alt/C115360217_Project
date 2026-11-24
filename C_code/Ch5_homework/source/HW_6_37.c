#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

#define SIZE 8

static int recursiveMaximum(const int array[], int size)
{
    int subMax;

    if (size == 1)
    {
        return array[0];
    }

    subMax = recursiveMaximum(array + 1, size - 1);
    return (array[0] > subMax) ? array[0] : subMax;
}

void HW_6_37(void)
{
    int data[SIZE] = { 14, 72, 9, 98, 43, 61, 85, 27 };
    int i;

    printf("[HW 6.37] 遞迴尋找陣列最大值 (recursiveMaximum)\n");
    printf("陣列內容: ");
    for (i = 0; i < SIZE; i++)
    {
        printf("%d ", data[i]);
    }
    printf("\n");

    printf("陣列中的最大值為: %d\n", recursiveMaximum(data, SIZE));
}