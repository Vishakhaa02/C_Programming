////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display sequential numbers from 1 to N for given frequency using recursion.
//      Input : 5
//      Output : "1 2 3 4 5"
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
        printf("%d ",iCnt);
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