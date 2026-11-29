////////////////////////////////////////////////////////////////////////////
//
//      Function Name : struprx
//      Description   : Accepts a string from user and converts it into upper case.
//      Input         : str (char *)
//      Output        : None (Modifies string in place)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void struprx(char *str)
{
    if (str == NULL)
    {
        return;
    }

    while (*str != '\0')
    {
        if ((*str >= 'a') && (*str <= 'z'))
        {
            *str = *str - 32;
        }
        str++;
    }
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    struprx(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}
