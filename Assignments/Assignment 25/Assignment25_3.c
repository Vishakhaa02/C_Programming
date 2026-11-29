////////////////////////////////////////////////////////////////////////////
//
//      Function Name : ChkDigit
//      Description   : Accepts character from user and checks whether it is digit or not (0-9).
//      Input         : ch (char)
//      Output        : BOOL (TRUE if digit, FALSE otherwise)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkDigit(char ch)
{
    if ((ch >= '0') && (ch <= '9'))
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

    bRet = ChkDigit(cValue);

    if (bRet == TRUE)
    {
        printf("It is Digit\n");
    }
    else
    {
        printf("It is not a Digit\n");
    }

    return 0;
}
