////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : SmallCount
//      Description   : Accept string from user and count number of small characters using recursion.
//      Input : HElloWOrlD
//      Output : "5"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int SmallCount(char *str)
{
    static int iCnt = 0;
    
    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }
        str++;
        SmallCount(str);
    }
    return iCnt;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string \n");
    scanf("%[^'\n']s",Arr);

    iRet = SmallCount(Arr);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}