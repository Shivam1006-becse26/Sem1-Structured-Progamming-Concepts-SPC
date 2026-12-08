#include <stdio.h>
#include <string.h>
/* a normal triangle with peak in centre*/
int main()
{
     int a ;
     scanf("%d",&a);
     for (int i = a+1; i >0; i--)
     {
        for (int  j = 1; j < i; j++)
        {printf(" ");}
        for (int  k =i; k <=a; k++)
        {printf("* ");}
        printf(" \n");
     }
     
     


     return 0;
}