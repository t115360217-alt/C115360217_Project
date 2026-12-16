#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

int main(void)
{
    int choice = 0;

    while (1)
    {
        printf("\n================ HW7 作業選單 ================\n");
        printf("  1. P14 (讀取檔案內容並計算字元數)\n");
        printf("  2. P15 (拷貝檔案內容到另一個檔案)\n");
        printf("  3. P16 (由鍵盤輸入字串並附加到檔案)\n");
        printf("  4. P17 (使用 fread() 讀取檔案內容)\n");
        printf("  5. P18 (使用 fscanf() 與 fprintf() 讀寫檔案)\n");
        printf("  0. 結束離開\n");
        printf("==============================================\n");
        printf("請輸入題號代碼 (0-5): ");

        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            printf("輸入錯誤，請重新輸入整數。\n");
            continue;
        }

        printf("\n----------------------------------------------\n");
        switch (choice)
        {
        case 1:  P14(); break;
        case 2:  P15(); break;
        case 3:  P16(); break;
        case 4:  P17(); break;
        case 5:  P18(); break;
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
