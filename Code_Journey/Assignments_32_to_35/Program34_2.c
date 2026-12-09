/*
    Function Name : Accept number from user and return summation of its digits

    Input :  879
    Output : 24

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int SumI(int iNo)
{
    int iDigit = 0;
    int iSum = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }

    return iSum;
}

int SumR(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;

        SumR(iNo);
    }

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = SumR(iValue);

    printf("Summation of digits is : %d\n", iRet);

    return 0;
}