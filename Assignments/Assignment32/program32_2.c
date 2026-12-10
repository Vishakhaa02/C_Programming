////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display "1 2 3 4 5" pattern using recursion.
//      Input : -
//      Output : "1 2 3 4 5" pattern
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1;


    if(iCnt <= 5)
    {
        printf("%d\n", iCnt);
        
        iCnt++; 
        Display();
    }
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}