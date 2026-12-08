#include <stdio.h>

int main()
{
     char letter  ;
     printf("enter a letter lower or upper case\n ");

     scanf ("%c",&letter);
        if (letter>=65&&letter<=90)
        {
            printf("Upper case letter  of ascii value %d ", letter);
        }
        else if ( letter>= 97&& letter <= 122)
        {
            printf(" lower case letter of ascii value %d ",letter);

        }
        else
        {
            printf(" give a valid letter ");

        }
     
     return 0;
}