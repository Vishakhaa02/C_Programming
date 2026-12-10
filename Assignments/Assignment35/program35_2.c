////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Max
//      Description   : Accept number from user and return largest digit using recursion.
//      Input : 87983
//      Output : "9"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    int iCnt = 0;
        static int iMax = 0;
     
        if(iNo != 0)
        {
            iCnt = iNo % 10; // 87983%10=3, 8798%10=8, 879%10=9, 87%10=7, 8%10=8
            if(iCnt > iMax) // 3>0, 8>3, 9>8, 7>9(false), 8>9(false)
            {
                iMax = iCnt; // iMax=3, iMax=8, iMax=9
            }
            Max(iNo / 10); // 87983/10=8798, 8798/10=879, 879/10=87, 87/10=8, 8/10=0
            
        }
         return iMax;
}

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    iRet = Max(iValue);
    printf("%d", iRet);
    return EXIT_SUCCESS;
}