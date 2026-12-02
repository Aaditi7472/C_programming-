
/*
    Function Name : Accept N numbers from user and accept one number as NO and return index of first occurence of that NO
    Input : NO = 66
            Elements : 11 66 3 80 66 11 111
    Output : 1
    Author : Aaditi ManojKumar Varma
    Date : 03/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }

    if(iCnt == iLength)
    {
        return -1;
    }
    else
    {
        return iCnt;
    }
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int iNo = 0;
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

    printf("Enter number to search : ");
    scanf("%d",&iNo);

    iRet = FirstOcc(p,iSize,iNo);

    printf("First occurrence index is : %d\n",iRet);

    free(p);

    return 0;
}
