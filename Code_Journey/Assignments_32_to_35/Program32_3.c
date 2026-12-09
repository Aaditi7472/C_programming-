/*
    Function Name : Recursive Program which displays below pattern

    Input :
    Output : 5 4 3 2 1 

    Author : Aaditi ManojKumar Varma
    Date : 05/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    int iCnt = 0;
    iCnt = 5;

    while (iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
    }
    
}

void DisplayR()
{
    static int iCnt = 5;

    if (iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        DisplayR();
    }
}

int main()
{
    DisplayR();
    return EXIT_SUCCESS;
}

// actual code start from line no 27 to 43. iteration function is just for practice.