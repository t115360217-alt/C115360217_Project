#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

int main(void)
{
    int choice = 0;

    while (1)
    {
        printf("\n================ HW6 作業選單 ================\n");
        printf("  1. P10-7 (Fig 10.2 - 結構成員與結構指標運算子)\n");
        printf("  2. P10-9 (Fig 10.3 - 高效率結構陣列洗牌與發牌模擬)\n");
        printf("  0. 結束離開\n");
        printf("==============================================\n");
        printf("請輸入題號代碼 (0-2): ");

        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            printf("輸入錯誤，請重新輸入整數。\n");
            continue;
        }

        printf("\n----------------------------------------------\n");
        switch (choice)
        {
        case 1:  P10_7(); break;
        case 2:  P10_9(); break;
        case 0:
            printf("程式結束。\n");
            return 0;
        default:
            printf("無此題號，請重新輸入！\n");
            break;
        }
        printf("----------------------------------------------\n");
        system("pause");
    }

    return 0;
}