// write a recursive program which display below pattern
//Input 6
//Output :   a b c d e f


#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static char iCnt='a';
    if(iCnt <= 'a' + iNo - 1)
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
