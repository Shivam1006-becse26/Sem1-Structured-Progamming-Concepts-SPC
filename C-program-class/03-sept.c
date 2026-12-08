#include <stdio.h>

int main()
{
    int a,b;
    char op;

    printf("enter the numbers\n");
    scanf("%d %d",&a,&b);
    printf("give a for addition\n" );
    printf("emter s for subtraction\n");
    printf("enter m for multiplication\n");
    printf("enter d for division\n");
    scanf("%c",&op);
    switch(op)
    {
        case 'a':
        printf("the addition for numbers is %d",(a+b) );

        break;
        case 's': 
        printf("the subtraction of the given numbers is %d",(a-b));
        break;
        case 'm':
        printf("the product of the numbers is %d",(a*b));
        break;
        case 'd':
         printf("the product of the numbers is %d",(a*b));
        break;

        
    }

     return 0;
}