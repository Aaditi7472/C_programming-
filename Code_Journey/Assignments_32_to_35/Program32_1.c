/*
    Function Name : Recursive Program which displays below pattern

    Input :
    Output : * * * * *

    Author : Aaditi ManojKumar Varma
    Date : 05/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI()                     // I indicates its the function of Iteration
{
    int iCnt = 0;

    while (iCnt < 5)
    {
        printf("*\t");
        iCnt++;
    }
}

void DisplayR()                     // R indicates its the function of Recursion.
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
        DisplayR();
    }
    
}

int main()
{
    DisplayR();
    return EXIT_SUCCESS;
}