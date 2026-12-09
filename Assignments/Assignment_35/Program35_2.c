/*
    Function Name : Accept number from user and return largest digit

    Input : 78956
    Output : 9

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int MaxI(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMax;
}

int MaxR(int iNo)
{
    static int iMax = 0;
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        MaxR(iNo / 10);
    }

    return iMax;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRet = MaxR(iValue);

    printf("Largest digit is : %d\n", iRet);

    return 0;
}