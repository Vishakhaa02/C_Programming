////////////////////////////////////////////////////////////////////////////
//
//      Function Name : Difference
//      Description   : Accepts string from user and returns difference between frequency of small and capital characters.
//      Input         : str (char *)
//      Output        : int (Difference between small and capital character counts)
//      Author        : Vishakha Vinod Hiwrale
//      Date          : 29/11/2026
//
////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

int Difference(char *str)
{
    int iSmallCnt = 0;
    int iCapCnt = 0;

    if (str == NULL)
    {
        return 0;
    }

    while (*str != '\0')
    {
        if ((*str >= 'a') && (*str <= 'z'))
        {
            iSmallCnt++;
        }
        else if ((*str >= 'A') && (*str <= 'Z'))
        {
            iCapCnt++;
        }
        str++;
    }

    return (iSmallCnt - iCapCnt);
}

int main()
{
    char arr[100];
    int iRet = 0;

    printf("Enter string: ");
    scanf("%[^\n]s", arr);

    iRet = Difference(arr);

    printf("%d\n", iRet);

    return 0;
}
