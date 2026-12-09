/*
    Function Name : Accept number from user and return its reverse number

    Input : 534
    Output : 435

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int RevI(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
    }

    return iRev;
}

int RevR(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        RevR(iNo / 10);
    }

    return iRev;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = RevR(iValue);

    printf("Reverse number is : %d\n", iRet);

    return 0;
}