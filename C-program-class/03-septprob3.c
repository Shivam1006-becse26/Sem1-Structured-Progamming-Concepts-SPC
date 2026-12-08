#include <stdio.h>

int main()
{
    int num;
    int count =0;
    scanf("%d",&num);
     while (num>0)
     {
        count = count+1;
        num=num/10;
     }

      
     printf("the digits of input no, are %d",count);

     

}