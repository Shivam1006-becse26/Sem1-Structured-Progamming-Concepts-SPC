#include <stdio.h>

int main()
{
     // find if the input number is prime 

     int n ;
     int r;

     printf("enter n \n");
     scanf("%d",&n);
     for (int i = 2; i <n; i++)
     {
          r = n %i;

          if (r==0)
          {
               printf("the number is not prime\n");
                break;
          }
          
           else 
           {
               printf(" the number is prime \n");
               break;
           }
          
     }
     return 0;
} 