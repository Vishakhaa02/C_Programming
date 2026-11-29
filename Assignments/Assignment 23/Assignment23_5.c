////////////////////////////////////////////////////////////////////////////
//
//      Function Name : CountWhite
//      Description   : Accepts a string from user and counts number of white spaces.
//      Input         : str (char *)
//      Output        : int (Count of white spaces)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

int CountWhite(char *str)
{
    int iCnt = 0;

    if (str == NULL)
    {
        return 0;
    }

    while (*str != '\0')
    {
        if (*str == ' ')
        {
            iCnt++;
        }
        str++;
    }

    return iCnt;
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    iRet = CountWhite(arr);

    printf("%d\n", iRet);

    return 0;
}
