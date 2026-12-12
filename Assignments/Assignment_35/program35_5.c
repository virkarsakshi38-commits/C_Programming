//write a recursive program which accept number from user and return its reverse number 

// Input : 523
// Output : 3

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    static int iRev = 0;
    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
        Reverse(iNo);
    }
    return iRev;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("Reverse of %d is : %d", iValue, iRet);    

    return EXIT_SUCCESS;
}