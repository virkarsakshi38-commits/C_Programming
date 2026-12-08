//write a recursive program which accept number from user and display below pattern
//Input : 5 
//output : 5 * 4 * 3 * 2 * 1 *

#include<stdio.h>
#include<stdlib.h>  

int Sum(int iNo)
{
    static int iCnt=1;
    if(iCnt <= iNo)
    {
        printf("%d\t*\t", iNo - iCnt + 1);
        iCnt++;
        Sum(iNo);
    }
    return 0;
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