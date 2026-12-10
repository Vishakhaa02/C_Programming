////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Factorial
//      Description   : Accept number from user and return its factorial using recursion.
//      Input : 5
//      Output : "120"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Factorial(int iNo)
{
  int iCnt = 0;
  static int iSum = 0;
   static int fact = 1;

    if(iNo != 0)
    {
        fact = fact * iNo;
        Factorial(iNo - 1);
    }
    return fact;
}
int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    iRet = Factorial(iValue);
    printf("%d", iRet);
    return EXIT_SUCCESS;
}