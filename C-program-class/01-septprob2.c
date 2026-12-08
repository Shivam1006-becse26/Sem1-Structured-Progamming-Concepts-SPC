#include <stdio.h>

int main()
{
    int  num;
    printf("give a number \n");

    scanf("%d",&num);
    // 1divide by 2 0 dega mod% mei 1 dega kyuki wahi remainder hai
    for (int i=1;i<=num;i++)
    {
    if (i%2==0)
    {
        printf("%d\n",i);
    }
    
    }
     return 0;
}