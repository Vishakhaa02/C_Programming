////////////////////////////////////////////////////////////////////////////
//
//      Function Name : LastOcc
//      Description   : Accepts N numbers and another number NO, returning index of last occurrence of NO.
//      Input         : Arr (int []), iLength (int), iNo (int)
//      Output        : int (Last occurrence index or -1)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iLastPos = -1;

    if ((Arr == NULL) || (iLength <= 0))
    {
        return -1;
    }

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == iNo)
        {
            iLastPos = iCnt;
        }
    }

    return iLastPos;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid size\n");
        return -1;
    }

    printf("Enter the number: ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element : %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = LastOcc(p, iSize, iValue);

    if (iRet == -1)
    {
        printf("There is no such number\n");
    }
    else
    {
        printf("Last occurrence of number is %d\n", iRet);
    }

    free(p);

    return 0;
}
