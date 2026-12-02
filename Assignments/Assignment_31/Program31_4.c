
/*
    Function Name : Accept N numbers from user and display all such numbers which contains 3 digits in it

    Input : N = 6
            Elements : 1123 45 678 23 431 908

    Output : 678  431  908

    Author : Aaditi ManojKumar Varma
    Date : 03/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    int iNo = 0;

    printf("Numbers containing 3 digits are : ");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];

        if(iNo >= 100 && iNo <= 999)
        {
            printf("%d  ", Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    printf("Enter the elements : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &p[iCnt]);
    }

    Display(p, iSize);

    free(p);

    return 0;
}
