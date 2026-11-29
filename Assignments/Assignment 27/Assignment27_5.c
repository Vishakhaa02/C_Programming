////////////////////////////////////////////////////////////////////////////
//
//      Function Name : Reverse
//      Description   : Accepts string from user and displays it in reverse order.
//      Input         : str (char *)
//      Output        : None (Displays reversed string)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void Reverse(char *str)
{
    int iCnt = 0;

    if (str == NULL)
    {
        return;
    }

    while (str[iCnt] != '\0')
    {
        iCnt++;
    }

    for (iCnt = iCnt - 1; iCnt >= 0; iCnt--)
    {
        printf("%c", str[iCnt]);
    }
    printf("\n");
}

int main()
{
    char arr[100];

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    Reverse(arr);

    return 0;
}
