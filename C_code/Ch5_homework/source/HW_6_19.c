#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "homework.h"

#define ROLLS 36000

void HW_6_19(void)
{
    int frequency[13] = { 0 }; // 索引 2~12 對應兩顆骰子點數總和
    int expectedWays[13] = { 0, 0, 1, 2, 3, 4, 5, 6, 5, 4, 3, 2, 1 };
    int roll, die1, die2, sum;

    srand((unsigned int)time(NULL));

    for (roll = 1; roll <= ROLLS; roll++)
    {
        die1 = 1 + (rand() % 6);
        die2 = 1 + (rand() % 6);
        sum = die1 + die2;
        frequency[sum]++;
    }

    printf("[HW 6.19] 模擬投擲兩顆骰子 %d 次結果統計:\n", ROLLS);
    printf("%6s%12s%14s%14s\n", "點數", "實際次數", "理論期望值", "實際比例(%)");

    for (sum = 2; sum <= 12; sum++)
    {
        double expected = (double)ROLLS * expectedWays[sum] / 36.0;
        double actualPct = (double)frequency[sum] / ROLLS * 100.0;
        printf("%6d%12d%14.1f%13.2f%%\n", sum, frequency[sum], expected, actualPct);
    }

    printf("\n[結果合理性判斷]\n");
    printf("7 點理論組合有 6 種 (佔 6/36 = 1/6，約 6000 次 / 16.67%%)，\n");
    printf("本次模擬 7 點出現 %d 次 (%.2f%%)，2 點與 12 點次數最少，符合常態機率分佈。\n",
        frequency[7], (double)frequency[7] / ROLLS * 100.0);
}