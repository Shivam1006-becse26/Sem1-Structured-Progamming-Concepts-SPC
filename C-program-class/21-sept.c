#include <stdio.h>

int main()
{
     // Loops 
         // FOR LOOP 
         
     for (int  i = 0; i <=3; i++)
     {
        printf("%d\n",i);

     }
       
     int n;
     int sum =0;

     printf(" enter n \n");
     scanf("%d",&n);
     for (int  a =1; a<=n; a++)
     {
     sum=a+sum ;
     
     }
     printf(" %d\n",sum);
     // without loops [ formula for n numbers = (n*(n+1))/2]
     // factorial 
       
     int x;
     int prod =1;

     printf(" enter x \n");
     scanf("%d",&x);
     for (int  m =1; m<=x; m++)
     {
     prod= m*prod;

     }
     printf(" %d",prod);


     

     
     return 0;
}