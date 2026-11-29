////////////////////////////////////////////////////////////////////////////
//
//      Function Name : FirstChar
//      Description   : Accepts string and one character from user and returns index of first occurrence of that character.
//      Input         : str (char *), ch (char)
//      Output        : int (First occurrence index or -1)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

int FirstChar(char *str, char ch)
{
    int iPos = 0;

    if (str == NULL)
    {
        return -1;
    }

    while (*str != '\0')
    {
        if (*str == ch)
        {
            return iPos;
        }
        iPos++;
        str++;
    }

    return -1;
}

int main()
{
    char arr[100];
    char cValue;
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    printf("Enter the character: ");
    scanf(" %c", &cValue);

    iRet = FirstChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return 0;
}
