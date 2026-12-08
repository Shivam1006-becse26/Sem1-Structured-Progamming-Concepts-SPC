#include <stdio.h>

int main()
{
    //  write a program to calculate the sum of digits until single digit 
     int a ;
     int sum =0;
     int r=0;
     int sum1=0;
     int r1=0;


     printf("enter n \n");
     scanf("%d",&a);
     while (a>0)
     {
         
         for (a ; a>0; sum = sum+ r)
         {
             r = a%10;
              a = a/10;

         }
        
         

     }
      if (sum>=10)
      {
      while (sum>0)
      {
        for ( sum ; sum >0; sum1=sum1+r1)
        {
         r1 = sum%10;
         sum = sum/10;

        }
    } 
      }
      else
    {   sum1 = sum; }

      
       printf("%d",sum1);


     return 0;
}
/*if (a/10>10)
        {
            r= a%10;
            sum=sum+r;

        }*/