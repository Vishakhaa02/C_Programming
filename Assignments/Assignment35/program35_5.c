////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Reverse
//      Description   : Accept number from user and return reversed number using recursion.
//      Input : 523
//      Output : "325"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;
    static int iDigit = 0;
    
    if(iNo != 0)
    {
        iDigit = iNo % 10; // 523%10=3, 52%10=2, 5%10=5
        iRev = (iRev * 10) + iDigit; // 0*10+3=3, 3*10+2=32, 32*10+5=325
        Reverse(iNo / 10); // 523/10=52, 52/10=5, 5/10=0
    }
    return iRev;
}

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);
    printf("%d", iRet);
    return EXIT_SUCCESS;
}