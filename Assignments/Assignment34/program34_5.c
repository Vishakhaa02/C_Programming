////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Mult
//      Description   : Accept number from user and return product of its digits using recursion.
//      Input : 523
//      Output : "30"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Mult(int iNo)
{
    int iCnt = 0;
        static int iMult = 1;
     
        if(iNo != 0)
        {
            iCnt = iNo % 10; // 523%10=3, 52%10=2, 5%10=5
            iMult = iMult * iCnt; // 1*3=3, 3*2=6, 6*5=30
            Mult(iNo / 10); // 523/10=52, 52/10=5, 5/10=0
            
        }
         return iMult;
}

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);
    printf("%d", iRet);
    return EXIT_SUCCESS;
}