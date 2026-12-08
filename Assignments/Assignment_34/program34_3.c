//write a recursive program which accept string from user and count number of chracters
//Input : Hello
//output : 5

#include<stdio.h>
#include<stdlib.h>  

int strlen(char *str)
{
    static int iCnt=0;
    if(*str != '\0')
    {
        iCnt++;
        str++;
        strlen(str);
    }
    return iCnt;
}
int main()
{
    int iRet = 0;
    char Arr[20];

    printf("Enter the string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = strlen(Arr);

    printf("Length of string is : %d", iRet);

    return EXIT_SUCCESS;
}