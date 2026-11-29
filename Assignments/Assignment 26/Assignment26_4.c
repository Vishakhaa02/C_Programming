////////////////////////////////////////////////////////////////////////////
//
//      Function Name : ChkSpecial
//      Description   : Accepts character from user and checks whether it is a special symbol (!, @, #, $, %, ^, &, *).
//      Input         : ch (char)
//      Output        : BOOL (TRUE if special symbol, FALSE otherwise)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkSpecial(char ch)
{
    if ((ch == '!') || (ch == '@') || (ch == '#') || (ch == '$') ||
        (ch == '%') || (ch == '^') || (ch == '&') || (ch == '*'))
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

    bRet = ChkSpecial(cValue);

    if (bRet == TRUE)
    {
        printf("It is special Character\n");
    }
    else
    {
        printf("It is not a special Character\n");
    }

    return 0;
}
