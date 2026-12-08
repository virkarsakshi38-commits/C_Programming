//write a recursive program which accept number from user and return factorialr
//Input : 5
//output : 120

#include<stdio.h>
#include<stdlib.h>  

int factorial(int iNo)
{
    static int iFact=1;
    if(iNo != 0)
    {
        iFact = iFact * iNo;
        iNo--;
        factorial(iNo);
    }
    return iFact;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = factorial(iValue);

    printf("Factorial of %d is : %d", iValue, iRet);    

    return EXIT_SUCCESS;
}