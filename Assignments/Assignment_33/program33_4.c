// write a recursive program which display below pattern
//Input 6
//Output :  A B C D E F


#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char iCnt='A';
    if(iCnt <= 'A' + iNo - 1)
    {
        printf("%c\t", iCnt);
        iCnt++;
        Display(iNo);
    }
}
int main()
    {
        int iValue=0;

        printf("Enter number of elements : \n");
        scanf("%d", &iValue);

        Display(iValue);
        return EXIT_SUCCESS;
    }
