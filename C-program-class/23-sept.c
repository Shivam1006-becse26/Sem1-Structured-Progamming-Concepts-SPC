#include <stdio.h>

int main()
{
     int num ;
     printf("enter n  \n");
     scanf("%d",&num);
     int sum;

     while (num>=10)
     {   sum = 0;
        while (num>0)
        {
            
            sum =sum + (num%10);
            num = num/10;
        }
         num = sum;
     }

     printf("%d \n",num);
    

     return 0;
}