////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Strlen
//      Description   : Accept string from user and count number of characters using recursion.
//      Input : Marvellous
//      Output : "10"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Strlen(char *str)
{
    static int iCnt = 0;
    
    if(*str != '\0')
    {
        iCnt++;
        str++;
        Strlen(str);
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter string \n");
    scanf("%s",arr);

    iRet = Strlen(arr);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}