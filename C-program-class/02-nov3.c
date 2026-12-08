#include <stdio.h>
#include <string.h>
/* printing an inverted  right angled triangle */
int main()
{
     int a ;
     scanf("%d",&a);
     
     for (int  i = a+1; i >0; i--)
     {
        for (int  j = 1; j <i+1; j++)
        {printf("* ");}
        printf("\n"); 
     }
     
     return 0;
}