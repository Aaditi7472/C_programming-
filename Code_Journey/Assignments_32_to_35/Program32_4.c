/*
    Function Name : Recursive Program which displays below pattern

    Input :
    Output : A B C D E F 

    Author : Aaditi ManojKumar Varma
    Date : 05/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayI()
{
    char ch = 'A';

    while (ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
    }
    
}

void DisplayR()
{
    static char ch = 'A';

    if (ch <= 'F')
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

// actual code start from line no 27 to 43. iteration function is just for practice.