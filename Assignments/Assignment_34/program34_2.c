//write a recursive program which accept number from user and return summation of its didgit
//Input : 879
//output : 24

#include<stdio.h>
#include<stdlib.h>  

int Sum(int iNo)
{
    static int iSum=0;
    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;
        Sum(iNo);
    }
    return iSum;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number");
    scanf("%d", &iValue);

    iRet = Sum(iValue);

    printf("%d", iRet);
    return EXIT_SUCCESS;
}