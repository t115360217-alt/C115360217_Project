#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

void P14(void)
{
    FILE* fptr;
    char ch;
    int count = 0;

    printf("[P14] 顯示檔案內容並計算字元數 (welcome.txt):\n\n");
    fptr = fopen("welcome.txt", "r");
    if (fptr != NULL)
    {
        while ((ch = (char)getc(fptr)) != EOF)
        {
            printf("%c", ch);
            count++;
        }
        fclose(fptr);
        printf("\n總共有%d個字元\n", count);
    }
    else
    {
        printf("檔案開啟失敗!!\n");
    }
}
