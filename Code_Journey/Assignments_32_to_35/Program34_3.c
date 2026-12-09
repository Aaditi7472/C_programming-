/*
    Function Name : Accept string from user and count Number of Characters

    Input :  Hello
    Output : 5

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int StrlenI(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        iCnt++;
        str++;
    }

    return iCnt;
}

int StrlenR(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        iCnt++;
        StrlenR(str + 1);
    }

    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string: ");
    scanf("%s",arr);

    iRet = StrlenI(arr);

    printf("%d", iRet);

    return 0;
}