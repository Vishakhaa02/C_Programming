////////////////////////////////////////////////////////////////////////////
//
//      Function Name : strlwrx
//      Description   : Accepts a string from user and converts it into lower case.
//      Input         : str (char *)
//      Output        : None (Modifies string in place)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void strlwrx(char *str)
{
    if (str == NULL)
    {
        return;
    }

    while (*str != '\0')
    {
        if ((*str >= 'A') && (*str <= 'Z'))
        {
            *str = *str + 32;
        }
        str++;
    }
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    strlwrx(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}
