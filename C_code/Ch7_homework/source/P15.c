#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

void P15(void)
{
    FILE* fptr1, * fptr2;
    char ch;

    printf("[P15] 拷貝檔案內容 (welcome.txt -> output.txt):\n");
    fptr1 = fopen("welcome.txt", "r");
    fptr2 = fopen("output.txt", "w");

    if ((fptr1 != NULL) && (fptr2 != NULL))
    {
        while ((ch = (char)getc(fptr1)) != EOF)
        {
            putc(ch, fptr2);
        }
        fclose(fptr1);
        fclose(fptr2);
        printf("檔案拷貝完成!!\n");
    }
    else
    {
        if (fptr1 != NULL) fclose(fptr1);
        if (fptr2 != NULL) fclose(fptr2);
        printf("檔案開啟失敗!!\n");
    }
}
