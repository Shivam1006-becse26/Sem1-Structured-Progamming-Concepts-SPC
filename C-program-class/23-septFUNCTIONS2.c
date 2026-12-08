#include <stdio.h>
 void line(int n){

    for (int i = 1; i <= n; i++)
    {
        printf("%d \n",i);
    }
    
}
int main()
{
     int n ;
     int a =5 ;

     printf("enter n  \n");
     scanf("%d",&n);
     line(n);
     
     
     
     return 0;
}