////////////////////////////////////////////////////////////////////////////
//
//      Function Name : Display
//      Description   : Accepts character from user and displays its ASCII value in decimal, octal and hexadecimal format.
//      Input         : ch (char)
//      Output        : None (Displays ASCII values)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void Display(char ch)
{
    printf("Decimal\t\t%d\n", ch);
    printf("Octal\t\t0%o\n", ch);
    printf("Hexadecimal\t0X%X\n", ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    Display(cValue);

    return 0;
}
