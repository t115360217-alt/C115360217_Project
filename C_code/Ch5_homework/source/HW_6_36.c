#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

static void stringReverse(const char str[])
{
    if (str[0] == '\0')
    {
        return;
    }

    stringReverse(&str[1]);
    printf("%c", str[0]);
}

void HW_6_36(void)
{
    char input[100];

    printf("[HW 6.36] 遞迴反向印出字串 (stringReverse)\n");
    printf("請輸入一個字串: ");
    while (getchar() != '\n'); // 清除緩衝區殘留換行

    if (fgets(input, sizeof(input), stdin) != NULL)
    {
        // 去除 fgets 讀入的換行符號
        int i = 0;
        while (input[i] != '\0')
        {
            if (input[i] == '\n')
            {
                input[i] = '\0';
                break;
            }
            i++;
        }

        printf("反向輸出結果: ");
        stringReverse(input);
        printf("\n");
    }
}