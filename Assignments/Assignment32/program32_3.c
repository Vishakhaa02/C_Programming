////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display "5 4 3 2 1" pattern using recursion.
//      Input : -
//      Output : "5 4 3 2 1" pattern
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{

    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d", iCnt);
        iCnt--;
        Display();
    }
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}