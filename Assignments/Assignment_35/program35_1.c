//write a recursive program which accpet string from user and count white spaces
// Input : HE llo WOr ID
// Output : 3

#include<stdio.h>
#include<stdlib.h>

int WhiteSpace(char *str)
{
    static int iCount = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCount;
}
int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = WhiteSpace(Arr);

    printf("Number of white spaces are : %d\n",iRet);

    return EXIT_SUCCESS;
}