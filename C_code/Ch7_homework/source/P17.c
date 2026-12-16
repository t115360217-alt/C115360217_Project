#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

#define MAX 80

void P17(void)
{
    FILE* fptr;
    char str[MAX];
    size_t bytes;

    printf("[P17] 使用 fread() 讀取 output.txt 內容:\n\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL)
    {
        printf("檔案開啟失敗!!\n");
        return;
    }

    while (!feof(fptr))
    {
        bytes = fread(str, sizeof(char), MAX - 1, fptr);
        if (bytes == 0)
        {
            break;
        }
        str[bytes] = '\0';
        printf("%s", str);
    }
    printf("\n");
    fclose(fptr);
}
