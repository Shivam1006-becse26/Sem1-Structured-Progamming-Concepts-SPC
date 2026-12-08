#include <stdio.h>

int main()
{
    int age ;
    printf("enter your age \n");
    scanf("%d", &age );
    if (age<0||age >100)

    {printf( "enter a valid age \n");
    }
    else if (age<18)
        { printf("not eligible to vote");
        }
        else 
        {printf("eligible for voting");
        } 
    
     return 0;
}