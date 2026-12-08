//write a recursive program which accept number from user and return its product of digits
//Input : 523
//output : 30

#include<stdio.h>
#include<stdlib.h>  

int Mult(int iNo)
{
    static int iMult=1;
    if(iNo != 0)
    {
        iMult = iMult * (iNo % 10);
        iNo = iNo / 10;
        Mult(iNo);
    }
    return iMult;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Mult(iValue);

    printf("Product of digits of %d is : %d", iValue, iRet);    

    return EXIT_SUCCESS;
}