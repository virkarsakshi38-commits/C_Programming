//write a recursive program which accept string from user and count number of small characters 
//Input HElloWOrID
//Output 5

#include<stdio.h>
#include<stdlib.h>

int Small(char *str)
{
    static int iCount = 0;
    if(*str != '\0')
    {
        if((*str >= 'a') && (*str <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

int main()
{
    char str[100];
    int iRet = 0;

    printf("Enter the string : \n");
    scanf("%[^\\n]s", str);

    iRet = Small(str);

    printf("Number of small characters in %s is : %d", str, iRet);

    return EXIT_SUCCESS;
}