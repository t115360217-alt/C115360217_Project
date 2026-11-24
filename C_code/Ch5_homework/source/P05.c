#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "C:\C115360217_Project\C_code\Ch5_homework\include\homework.h"

void P05(void)
{
    int a;
    int* aPtr;

    a = 7;
    aPtr = &a;

    printf("[P05] 整數指標變數與 &、* 運算子:\n");
    printf("The address of a is %p\nThe value of aPtr is %p", (void*)&a, (void*)aPtr);
    printf("\n\nThe value of a is %d\nThe value of *aPtr is %d", a, *aPtr);
    printf("\n\nShowing that * and & are complements of each other\n"
        "&*aPtr = %p\n*&aPtr = %p\n", (void*)&*aPtr, (void*)*&aPtr);
}