////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : WhiteCount
//      Description   : Accept string from user and count number of white spaces using recursion.
//      Input : HE llo WOr LD
//      Output : "3"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int WhiteCount(char *str)
{
    static int iCnt = 0;
    
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
        WhiteCount(str);
    }
    return iCnt;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string \n");
    scanf("%[^'\n']s",Arr);

    iRet = WhiteCount(Arr);
    printf("%d",iRet);
    return EXIT_SUCCESS;
}