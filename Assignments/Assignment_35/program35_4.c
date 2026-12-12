//write a program which accpet number from user and return smallest digit
//Input : 87983
//output : 3

#include<stdio.h>
#include<stdlib.h>

int Min(int iNo)
{
    static int iMin = 9;
    if(iNo != 0)
    {
        if((iNo % 10) < iMin)
        {
            iMin = (iNo % 10);
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iMin;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("Smallest digit of %d is : %d", iValue, iRet);    

    return EXIT_SUCCESS;
}