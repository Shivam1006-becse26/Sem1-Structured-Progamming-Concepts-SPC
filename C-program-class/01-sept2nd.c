#include <stdio.h>

int main()
{
    // loops 
  //  for (int i=0; i<10,i++)
   // {printf("%d",i);
    
   // } 

   int num;
   scanf("%d",&num);
   int sum=0;
   for (int i=1;i<=num;i++)
   {
    sum=sum+i;

   }
   printf("%d",sum);
     return 0;
}