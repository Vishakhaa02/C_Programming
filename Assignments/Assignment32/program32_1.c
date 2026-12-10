////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display "* * * * *" pattern using recursion.
//      Input : -
//      Output : "* * * * *" pattern
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 0;

    if(iCnt < 5)
    {
        printf("* ");
        iCnt++;
        Display();
    }
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}