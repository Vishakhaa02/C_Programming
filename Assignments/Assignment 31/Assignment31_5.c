////////////////////////////////////////////////////////////////////////////
//
//      Function Name : DigitsSum
//      Description   : Accepts N numbers from user and displays summation of digits of each number.
//      Input         : Arr (int []), iLength (int)
//      Output        : None (Displays digit sums)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0;
    int iTemp = 0;
    int iSum = 0;

    if ((Arr == NULL) || (iLength <= 0))
    {
        return;
    }

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        iTemp = Arr[iCnt];
        if (iTemp < 0)
        {
            iTemp = -iTemp;
        }

        iSum = 0;
        while (iTemp > 0)
        {
            iSum = iSum + (iTemp % 10);
            iTemp = iTemp / 10;
        }

        printf("%d\t", iSum);
    }
    printf("\n");
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    if (iSize <= 0)
    {
        printf("Invalid size\n");
        return -1;
    }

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

    DigitsSum(p, iSize);

    free(p);

    return 0;
}
