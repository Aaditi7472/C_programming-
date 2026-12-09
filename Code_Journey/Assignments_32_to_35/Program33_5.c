/*
    Function Name : Recursive Program which displays below pattern

    Input :    6
    Output : a b c d e f 

    Author : Aaditi ManojKumar Varma
    Date : 07/12/2026
*/

#include<stdio.h>
#include<stdlib.h>


void DisplayI(int iNo)
{
    char ch = 'a'; 

    for(int iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%c\t",ch);
        ch++;
    }
}

void DisplayR(int iNo)
{
    static char ch = 'a';

    if(iNo >= 1)
    {
        printf("%c\t",ch);
        ch++;
        DisplayR(iNo - 1);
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