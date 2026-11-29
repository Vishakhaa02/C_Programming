////////////////////////////////////////////////////////////////////////////
//
//      Function Name : ChkCapital
//      Description   : Accepts character from user and checks whether it is capital or not (A-Z).
//      Input         : ch (char)
//      Output        : BOOL (TRUE if capital, FALSE otherwise)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkCapital(char ch)
{
    if ((ch >= 'A') && (ch <= 'Z'))
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    char cValue = '\0';
    BOOL bRet = FALSE;

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    bRet = ChkCapital(cValue);

    if (bRet == TRUE)
    {
        printf("It is Capital Character\n");
    }
    else
    {
        printf("It is not a Capital Character\n");
    }

    return 0;
}
