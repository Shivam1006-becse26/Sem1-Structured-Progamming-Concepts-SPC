#include <stdio.h>
#include <string.h>

int main()
{
     int a ;
     scanf("%d",&a);
     for (int i = 1; i < a+1; i++)
     {
        for (int j = 1; j < i; j++)
        {printf(" ");}
        for (int j = i; j < a+1; j++)
        {printf("*");}
        printf("\n");
        
     }
  
     return 0;
}