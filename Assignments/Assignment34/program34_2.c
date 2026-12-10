////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Sum
//      Description   : Accept number from user and return summation of its digits using recursion.
//      Input : 879
//      Output : "24"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Sum(int iNo)
{
  int iCnt = 0;
  static int iSum = 0;
   
    if(iNo != 0)
    {
        iCnt = iNo % 10; // 879%10=9, 87%10=7, 8%10=8
        iSum = iSum + iCnt; // 0+9=9, 9+7=16, 16+8=24
        Sum(iNo / 10); // 879/10=87, 87/10=8, 8/10=0
        
    }
     return iSum;
    
}
int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    iRet = Sum(iValue);
    printf("%d", iRet);
    return EXIT_SUCCESS;
}