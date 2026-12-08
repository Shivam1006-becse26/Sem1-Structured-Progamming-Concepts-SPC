#include <stdio.h>

int main()
{
     // multiplication table
     int n;
     int a ;

     scanf("%d",&n);

     for (int  i =1; i<=10; i++)
     {
         
         if (i==5)
         {
             break;
            }
            
            a = n*i;  
            printf("%d*%d=%d\n",n,i,a);
     }

     return 0;
}