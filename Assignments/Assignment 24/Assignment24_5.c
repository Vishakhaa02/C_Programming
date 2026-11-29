////////////////////////////////////////////////////////////////////////////
//
//      Function Name : StrRevX
//      Description   : Accepts string from user and reverses that string in place.
//      Input         : str (char *)
//      Output        : None (Reverses string in place)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void StrRevX(char *str)
{
    char *start = NULL;
    char *end = NULL;
    char temp = '\0';

    if (str == NULL)
    {
        return;
    }

    start = str;
    end = str;

    while (*end != '\0')
    {
        end++;
    }

    if (end > str)
    {
        end--;
        while (start < end)
        {
            temp = *start;
            *start = *end;
            *end = temp;

            start++;
            end--;
        }
    }
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    StrRevX(arr);

    printf("Modified string is %s\n", arr);

    return 0;
}
