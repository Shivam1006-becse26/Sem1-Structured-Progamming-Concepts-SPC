#include <stdio.h>
#include <string.h>
/* inverted triangle*/
int main()
{
     int a ;
     scanf("%d",&a);
     for (int i = a; i >0 ; i--)
     {
        for (int j = a ; j > i; j--)
        {printf(" ");}
        for (int  k = 1; k < i+1; k++)
        {printf("* ");}
        printf("\n");
         
     }
     

     return 0;
}