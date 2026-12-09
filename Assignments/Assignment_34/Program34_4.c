/*
    Function Name : Accept number from user and returns it factorial 

    Input :  Hello
    Output : 5

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int FactI(int iNo)
{

    int iCnt = 1, iSum = 1;

    for (int iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iSum = iSum * iCnt;
    }
    return iSum;
}

int FactR(int iNo)
{
    static int iCnt = 1;
    static int iSum = 1;             // in Factorial iSum = 1 should be there.

    if(iCnt <= iNo)
    {
        iSum = iSum * iCnt;
        iCnt++;
        FactR(iNo);          //recursive call
    }

    return iSum;
}

int main()
{
    int iValue = 0,iRet = 0;
    
    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = FactR(iValue);

    printf("%d", iRet);

    return 0;
}