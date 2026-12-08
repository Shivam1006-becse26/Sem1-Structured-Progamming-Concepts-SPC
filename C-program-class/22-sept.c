#include <stdio.h>
//finding the greatest digit in a number 
int main()
{
     int a ;
     int r;
     int max=0;

     printf("enter n \n");
     scanf("%d",&a);
     while (a>0)
     {
       r=a%10;
       if (r>max)
       {max = r; }
       a = a/10;


     }
      printf("%d",max);

     return 0;
}