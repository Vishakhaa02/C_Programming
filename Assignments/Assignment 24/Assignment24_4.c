////////////////////////////////////////////////////////////////////////////
//
//      Function Name : LastChar
//      Description   : Accepts string and one character from user and returns index of last occurrence of that character.
//      Input         : str (char *), ch (char)
//      Output        : int (Last occurrence index or -1)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

int LastChar(char *str, char ch)
{
    int iPos = 0;
    int iLastPos = -1;

    if (str == NULL)
    {
        return -1;
    }

    while (*str != '\0')
    {
        if (*str == ch)
        {
            iLastPos = iPos;
        }
        iPos++;
        str++;
    }

    return iLastPos;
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

    iRet = LastChar(arr, cValue);

    printf("Character location is %d\n", iRet);

    return 0;
}
