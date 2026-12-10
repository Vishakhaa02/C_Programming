////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display "A B C D E" pattern using recursion.
//      Input : -
//      Output : "A B C D E" pattern
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void Display()
{

    static char iCnt = 'A';

    if(iCnt <= 'E')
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