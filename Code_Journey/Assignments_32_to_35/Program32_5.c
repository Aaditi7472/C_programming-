/*
    Function Name : Recursive Program which displays below pattern

    Input :
    Output : a b c d e f

    Author : Aaditi ManojKumar Varma
    Date : 05/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    char ch = 'a';

    while (ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
    }
}

void DisplayR()
{
    static char ch = 'a';

    if (ch <= 'f')
    {
        printf("%c\t",ch);
        ch++;
        DisplayR();
    }
    
}
int main()
{
    DisplayR();
    return EXIT_SUCCESS;
}