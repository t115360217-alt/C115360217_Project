#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include "homework.h"

#define ENTER 13
#define MAX 80

void P16(void)
{
    FILE* fptr;
    char str[MAX], ch;
    int i = 0;

    printf("[P16] 由鍵盤輸入字串並附加到 output.txt:\n");
    fptr = fopen("output.txt", "a");
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        return;
    }

    printf("請輸入字串,按ENTER鍵結束輸入:\n");
    while ((ch = (char)_getche()) != ENTER && i < MAX - 1)
    {
        str[i++] = ch;
    }
    str[i] = '\0';

    putc('\n', fptr);
    fwrite(str, sizeof(char), (size_t)i, fptr);
    fclose(fptr);
    printf("\n檔案附加完成!!\n");
}
