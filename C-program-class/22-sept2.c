#include <stdio.h>

int main()
{
     // to count the even and odd mdigits in a number 

     int a ;
     int r;
     int even=0;
     int odd =0;


     printf("enter n \n");
     scanf("%d",&a);
     while (a>0)
     {   r = a%10 ;

        if (r%2==0)
        {
            even = even+1 ;

        }
        else
        { odd = odd +1 ;
        }
        a = a/10;

     }

     printf("even digits are %d \n odd didgits are %d",even,odd);

     return 0;
}