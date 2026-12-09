/*
    Function Name : Recursive Program which displays below pattern

    Input :         5
    Output : 1 2 3 4 5

    Author : Aaditi ManojKumar Varma
    Date : 07/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI(int iNo)
{
    int iCnt = 1;

    for (int iCnt = 0; iCnt <= iNo ; iCnt++)
    {
        printf("%d\t",iCnt);
    }
}

void DisplayR(int iNo)
{
    static int iCnt = 1;

    while (iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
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