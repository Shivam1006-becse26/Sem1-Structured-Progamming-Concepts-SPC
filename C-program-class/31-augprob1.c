#include <stdio.h>
  // late book submission  fine calculation
int main()
{
    int days;
    printf("no of days for late submission\n");
    scanf("%d", & days );

    int n;
    n= 1+ ( days - 1);
    if (n==1)
    {
        printf("no fine ");

    }
    else if ( n>1&&n<=6)
    {printf("fine is rupee%d",n*2 );
    
    }
    else
    {printf(" fine is rupees %d", 10+ (n-5)*5 );
     
    }

     return 0;
}