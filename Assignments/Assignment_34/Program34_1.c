/*
    Function Name : Recursive Program which displays below pattern

    Input :  5
    Output : 5 * 4 * 3 * 2 * 1 * 

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>


void DisplayI(int iNo)
{
    int iCnt = 1;

    for (int iCnt = iNo; iCnt >= 1 ; iCnt--)
    {
        printf("%d\t*\t",iCnt);
    }
}


void DisplayR(int iNo)
{
    static int iCnt = 1;
    iCnt = iNo;

    while (iCnt >= 1)
    {
        printf("%d\t*\t",iCnt);
        iCnt--;
    }
    
}

int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    DisplayR(iValue);

    return EXIT_SUCCESS;

}