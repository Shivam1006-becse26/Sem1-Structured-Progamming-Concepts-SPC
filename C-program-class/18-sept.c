#include <stdio.h>

int main()
{
        // TURNARY OPERATOR
        //  int a;
        //  int b ;

        //    scanf("%d %d",&b,&a);

        //   (a>b)?printf("%d is greater\n",a):printf("%d is greater\n",b);
        // else if in this 

        int num;
        scanf("%d",&num);
        (num>0)?printf("positive"):
        (num<0)?printf("negative"):
        printf("zero");


      
     return 0;
}