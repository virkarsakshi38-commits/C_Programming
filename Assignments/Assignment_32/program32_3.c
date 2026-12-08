// write a recursive program which display below pattern
//Output : 5 4 3 2 1 

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
 if(iNo >= 1)
 {
    printf("%d ", iNo);
    Display(iNo - 1);
 }
}

int main()
    {
        Display(5);
        return EXIT_SUCCESS;
    }
