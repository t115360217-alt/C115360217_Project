#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

#define SIZE 15

static void printHeader(void)
{
    int i;
    printf("\nSubscripts:\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%3d ", i);
    }
    printf("\n");
    for (i = 1; i <= 4 * SIZE; i++)
    {
        printf("-");
    }
    printf("\n");
}

static void printRow(const int b[], int low, int mid, int high)
{
    int i;
    for (i = 0; i < SIZE; i++)
    {
        if (i < low || i > high)
        {
            printf("    ");
        }
        else if (i == mid)
        {
            printf("%3d*", b[i]);
        }
        else
        {
            printf("%3d ", b[i]);
        }
    }
    printf("\n");
}

static int recursiveBinarySearch(const int b[], int low, int high, int searchKey)
{
    int middle;

    if (low > high)
    {
        return -1;
    }

    middle = (low + high) / 2;
    printRow(b, low, middle, high);

    if (searchKey == b[middle])
    {
        return middle;
    }
    else if (searchKey < b[middle])
    {
        return recursiveBinarySearch(b, low, middle - 1, searchKey);
    }
    else
    {
        return recursiveBinarySearch(b, middle + 1, high, searchKey);
    }
}

void HW_6_33(void)
{
    int a[SIZE];
    int i, key, result;

    for (i = 0; i < SIZE; i++)
    {
        a[i] = 2 * i;
    }

    printf("[HW 6.33] »¼°jª©¤G¤¸·j´M (Recursive Binary Search)\n");
    printf("Enter a number between 0 and 28: ");
    if (scanf("%d", &key) == 1)
    {
        printHeader();
        result = recursiveBinarySearch(a, 0, SIZE - 1, key);

        if (result != -1)
        {
            printf("\n%d found in array element %d\n", key, result);
        }
        else
        {
            printf("\n%d not found\n", key);
        }
    }
}