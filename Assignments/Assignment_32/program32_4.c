// write a recursive program which display below pattern
//Output : A B C D E F

#include<stdio.h>
#include<stdlib.h>

void Display()
{
  static char iCnt='A';
  if(iCnt <= 'E')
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
