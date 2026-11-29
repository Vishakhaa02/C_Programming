////////////////////////////////////////////////////////////////////////////
//
//      Function Name : DisplayASCII
//      Description   : Displays ASCII table containing symbol, Decimal, Hexadecimal and Octal representation from 0 to 255.
//      Input         : None
//      Output        : None (Displays ASCII table)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void DisplayASCII()
{
    int iCnt = 0;

    printf("Dec\tHex\tOct\tChar\n");
    printf("------------------------------------\n");

    for (iCnt = 0; iCnt <= 255; iCnt++)
    {
        if (iCnt >= 32 && iCnt <= 126)
        {
            printf("%d\t%X\t%o\t%c\n", iCnt, iCnt, iCnt, iCnt);
        }
        else
        {
            printf("%d\t%X\t%o\t.\n", iCnt, iCnt, iCnt);
        }
    }
}

int main()
{
    DisplayASCII();

    return 0;
}
