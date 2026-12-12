//write a recursive program which accept number from user and return largest digit
//Input : 87983
//output : 9

#include<stdio.h>
#include<stdlib.h>

int Max(int iNo)
{
    static int iMax = 0;
    if(iNo != 0)
    {
        if((iNo % 10) > iMax)
        {
            iMax = (iNo % 10);
        }
        iNo = iNo / 10;
        Max(iNo);
    }
    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("Largest digit of %d is : %d", iValue, iRet);    

    return EXIT_SUCCESS;
}
