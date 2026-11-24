#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "C:\C115360217_Project\C_code\Ch5_homework\include\homework.h"

int main(void)
{
    int choice = 0;

    while (1)
    {
        printf("\n================ HW5 作業選單 ================\n");
        printf(" [第五章投影片題目]\n");
        printf("  1. P05 (指標基本操作 * 與 & 運算子)\n");
        printf("  2. P06 (傳值呼叫 Call by value - 立方計算)\n");
        printf("  3. P10 (傳位址呼叫 Call by address - 立方計算)\n");
        printf("  4. P13 (傳參考呼叫 Call by reference 概念示範)\n");
        printf("  5. P15 (使用指標 swap 的氣泡排序法)\n");
        printf("  6. P19 (指標與陣列的四種存取表示法)\n");
        printf("  7. P25 (指標陣列模擬撲克牌洗牌與發牌)\n");
        printf(" [課本習題]\n");
        printf("  8. Exercise 6.19 (模擬擲兩顆骰子 36,000 次)\n");
        printf("  9. Exercise 6.33 (遞迴二元搜尋 Recursive Binary Search)\n");
        printf(" 10. Exercise 6.36 (遞迴反向印出字串 stringReverse)\n");
        printf(" 11. Exercise 6.37 (遞迴尋找陣列最大值 recursiveMaximum)\n");
        printf("  0. 結束離開\n");
        printf("==============================================\n");
        printf("請輸入題號代碼 (0-11): ");

        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            printf("輸入錯誤，請重新輸入整數。\n");
            continue;
        }

        printf("\n----------------------------------------------\n");
        switch (choice)
        {
        case 1:  P05(); break;
        case 2:  P06(); break;
        case 3:  P10(); break;
        case 4:  P13(); break;
        case 5:  P15(); break;
        case 6:  P19(); break;
        case 7:  P25(); break;
        case 8:  HW_6_19(); break;
        case 9:  HW_6_33(); break;
        case 10: HW_6_36(); break;
        case 11: HW_6_37(); break;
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