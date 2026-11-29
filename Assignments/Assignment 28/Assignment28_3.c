////////////////////////////////////////////////////////////////////////////
//
//      Function Name : Display
//      Description   : Accepts N numbers from user and displays all elements which are even and divisible by 5.
//      Input         : Arr (int []), iLength (int)
//      Output        : None (Displays elements)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>
#include <stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCnt = 0;

    if ((Arr == NULL) || (iLength <= 0))
    {
        return;
    }

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (((Arr[iCnt] % 2) == 0) && ((Arr[iCnt] % 5) == 0))
        {
            printf("%d\t", Arr[iCnt]);
        }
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

    Display(p, iSize);

    free(p);

    return 0;
}
