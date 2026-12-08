#include <stdio.h>

int main()
{
    float grade;
    printf("Enter your marks \n ");
    scanf("%d",&grade);
    if (grade>90)
    {
        printf("outstanding");

    }
    else if (grade<90&&grade>40)

    {
        printf(" average ");

        
    }

     else{printf("fail");
    }
    
     return 0;
}