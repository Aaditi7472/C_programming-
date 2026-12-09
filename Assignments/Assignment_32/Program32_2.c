/*
    Function Name : Recursive Program which displays below pattern

    Input :
    Output : 1 2 3 4 5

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
        printf("%d\t",iCnt);
        iCnt++;
    }
}

void DisplayR()                     // R indicates its the function of Recursion.
{
    static int iCnt = 1;

    if (iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        DisplayR();
    }
    
}

int main()
{
    DisplayR();
    return EXIT_SUCCESS;
}