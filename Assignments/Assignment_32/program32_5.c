// write a recursive program which display below pattern
//Output : a b c d e 

#include<stdio.h>
#include<stdlib.h>

void Display()
{
  static char iCnt='a';
  if(iCnt <= 'e')
  {
    printf("%c\t",iCnt);
    iCnt++;
    Display();
  }
}


int main()
    {
        Display();
        return EXIT_SUCCESS;
    }
