////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display reverse sequential numbers with "*" pattern for given frequency using recursion.
//      Input : 5
//      Output : "5 * 4 * 3 * 2 * 1 *"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display( int iNo)
{
  static int iCnt = 1;
  static int iSum = 1;
   
    if(iCnt <= iNo)
    {
        printf("%d * ",iNo - iCnt + 1); // iNo stays 5 and iCnt get bigger so 5-1+1=5, 5-2+1=4, 5-3+1=3, 5-4+1=2, 5-5+1=1
         iSum = iNo + iCnt;
         iCnt++;
        
        Display(iNo);
    }
    
    
        
}
int main()
{
    int iValue = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    Display(iValue);

    return EXIT_SUCCESS;
}