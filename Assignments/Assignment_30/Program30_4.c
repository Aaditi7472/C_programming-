/*
    Function Name : Accept N numbers from user and accept range,
                    Display all elements from that Range

    Input : N = 7
            Start = 60
            End   = 90
            Elements : 11 66 3 80 76 11 111

    Output : 66 80 76

    Author : Aaditi ManojKumar Varma
    Date : 03/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void DisplayRange(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int iSize = 0, iCnt = 0;
    int iStart = 0, iEnd = 0;
    int *p = NULL;

    printf("Enter number of elements : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : ",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&p[iCnt]);
    }

    printf("Enter starting range : ");
    scanf("%d",&iStart);

    printf("Enter ending range : ");
    scanf("%d",&iEnd);

    printf("Elements within the range are : ");

    DisplayRange(p,iSize,iStart,iEnd);

    free(p);

    return 0;
}