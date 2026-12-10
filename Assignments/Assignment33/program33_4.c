////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Display
//      Description   : Display uppercase alphabets from A for given frequency using recursion.
//      Input : 6
//      Output : "A B C D E F"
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
        printf("%c\n ",iCnt + 64); // iCnt starts from 1 so 1+64=65=A, 2+64=66=B, 3+64=67=C, 4+64=68=D, 5+64=69=E, 6+64=70=F
    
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