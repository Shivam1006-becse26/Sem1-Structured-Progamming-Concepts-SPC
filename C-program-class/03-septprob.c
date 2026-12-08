#include <stdio.h>

int main()
{
    int a,b;
    char op;
    scanf("%d %d",&a,&b);
     scanf("%c",&op);
     switch (op)
     {
     case '+':
        printf("the addition for numbers is %d",(a+b) );
        break;
        case'-':
        printf("the subtraction of the given numbers is %d",(a-b));
        break;
        case '*':
         printf("the product of the numbers is %d",(a*b));
         break;
         case'/' :
          printf("the product of the numbers is %d",(a*b));
          

     
     default:
        break;
     }
     return 0;
}