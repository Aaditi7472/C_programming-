/*
    Function Name : Accept number from user and returns product of its digits 

    Input :  523
    Output :30

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int MultI(int iNo)
{
    int iDigit = 1;
    int iMult = 1;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
    }

    return iMult;
}

int MultR(int iNo)
{
    static int iMult = 1;

    if(iNo != 0)
    {
        iMult = iMult * (iNo % 10);
        iNo = iNo / 10;

        MultR(iNo);
    }

    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = MultR(iValue);

    printf("Product of the digits is : %d\n", iRet);

    return 0;
}