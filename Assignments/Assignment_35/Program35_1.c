/*
    Function Name : Accept string from user and count white spaces 

    Input :  Hell o WOr ld
    Output : 3 

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/
#include<stdio.h>
#include<stdlib.h>

int CountWhiteSpaceI(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

int CountWhiteSpaceR(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }

        CountWhiteSpaceR(str + 1);
    }

    return iCnt;
}
int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string : ");
    fgets(arr, sizeof(arr), stdin);

    iRet = CountWhiteSpaceR(arr);

    printf("Number of white spaces are : %d\n", iRet);

    return 0;
}