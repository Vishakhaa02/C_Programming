////////////////////////////////////////////////////////////////////////////
//      
//      Function Name : Min
//      Description   : Accept number from user and return smallest digit using recursion.
//      Input : 87983
//      Output : "3"
//      Author : Vishakha Vinod Hiwrale
//      Date : 10/12/2026
//
////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    int iCnt = 0;
        static int iMin = 9;
     
        if(iNo != 0)
        {
            iCnt = iNo % 10; // 87983%10=3, 8798%10=8, 879%10=9, 87%10=7, 8%10=8
            if(iCnt < iMin) // 3<9, 8<3(false), 9<3(false), 7<3(false), 8<3(false)
            {
                iMin = iCnt; // iMin=3
            }
            Min(iNo / 10); // 87983/10=8798, 8798/10=879, 879/10=87, 87/10=8, 8/10=0
            
        }
         return iMin;
}

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter number \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);
    printf("%d", iRet);
    return EXIT_SUCCESS;
}