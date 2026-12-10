////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display "a b c d e" pattern using recursion.
//      Input : -
//      Output : "a b c d e" pattern
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{

    static char iCnt = 'a';

    if(iCnt <= 'e')
    {
        printf("%c\n ", iCnt);
        iCnt++;
        
        Display();
    }
}
int main()
{
    Display();
    return EXIT_SUCCESS;
}