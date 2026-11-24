#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "homework.h"

// 原投影片為 C++ 語法 void cubeByReference(int &nPtr)，在純 C 專案中以指標實現同等修改效果
static void cubeByReference_cpp(int* nPtr)
{
    *nPtr = *nPtr * *nPtr * *nPtr;
}

void P13(void)
{
    int number = 5;

    printf("[P13] Call by reference 概念示範 (C 語言相容寫法):\n");
    printf("The original value of number is %d", number);
    cubeByReference_cpp(&number);
    printf("\nThe new value of number is %d\n", number);
}