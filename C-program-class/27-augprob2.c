#include <stdio.h>

int main()
{
    int num ;
    printf("enter the number \n");
    scanf("%d", num);
    if (num<0)
    {
        printf("negative");
    }
    else if (num>0)
    {
        printf("positive\n");

    }
    
    else{
    printf("zero");
    }
    
     return 0;
}