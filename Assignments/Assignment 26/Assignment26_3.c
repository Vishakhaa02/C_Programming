////////////////////////////////////////////////////////////////////////////
//
//      Function Name : Display
//      Description   : If input is capital, displays characters till Z; if small, prints in reverse order till a; otherwise returns.
//      Input         : ch (char)
//      Output        : None (Displays character sequence)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void Display(char ch)
{
    char cCnt = '\0';

    if ((ch >= 'A') && (ch <= 'Z'))
    {
        for (cCnt = ch; cCnt <= 'Z'; cCnt++)
        {
            printf("%c\t", cCnt);
        }
        printf("\n");
    }
    else if ((ch >= 'a') && (ch <= 'z'))
    {
        for (cCnt = ch; cCnt >= 'a'; cCnt--)
        {
            printf("%c\t", cCnt);
        }
        printf("\n");
    }
    else
    {
        return;
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    Display(cValue);

    return 0;
}
