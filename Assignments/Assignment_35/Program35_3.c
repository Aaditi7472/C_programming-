/*
    Function Name : Accept string from user and count number of small characters.

    Input : Hello WORld
    Output : 6

    Author : Aaditi ManojKumar Varma
    Date : 09/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int SmallI(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

int SmallR(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }

        SmallR(str + 1);
    }

    return iCnt;
}
int main()
{
    int iRet = 0;
    char arr[50];

    printf("Enter string : ");
    fgets(arr, sizeof(arr), stdin);

    iRet = SmallR(arr);

    printf("Number of small characters are : %d\n", iRet);

    return 0;
}