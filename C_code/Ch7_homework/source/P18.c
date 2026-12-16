#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

void P18(void)
{
    FILE* in, * out;
    int cnt;
    char str[100];

    printf("[P18] 使用 fscanf() 讀取 welcome.txt 並以 fprintf() 寫入 output.txt:\n");
    in = fopen("welcome.txt", "r");
    out = fopen("output.txt", "w");

    if (in == NULL || out == NULL)
    {
        if (in != NULL) fclose(in);
        if (out != NULL) fclose(out);
        printf("檔案開啟失敗!!\n");
        return;
    }

    while (!feof(in))
    {
        cnt = fscanf(in, "%99s", str);
        if (cnt > 0)
        {
            fprintf(out, "%s\n", str);
        }
    }

    fclose(in);
    fclose(out);
    printf("格式化讀寫完成 (已寫入 output.txt)!!\n");
}
