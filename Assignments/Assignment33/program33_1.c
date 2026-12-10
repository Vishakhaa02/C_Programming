////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display "*" pattern for given frequency using recursion.
//      Input : 5
//      Output : "* * * * *" pattern
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display( int iNo)
{

    static int iCnt = 1;
    
   
    if(iCnt <= iNo)
    {
        printf("*\n ");
         iCnt ++;
        
        Display(iNo);
    }
    
    
}
int main()
{
    int iValue = 0;
    printf("Enter the number of elements \n");
    scanf("%d", &iValue);
    Display(iValue);
    return EXIT_SUCCESS;
}