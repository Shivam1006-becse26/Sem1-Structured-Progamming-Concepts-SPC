#include<stdio.h>
int main()
{
    // bytes , binary ->  128 64 32 16 8 4 2 1
    int a = 2147483648;
     char b;

    printf("%d\n", a);


    printf("size of a is = %d bytes ", sizeof(a));
    printf("size of b is = %d" , sizeof(b));
    //logical operators

    printf("%d\n" , (10<4 && 40<50)); //logical and

    printf("%d\n" , !(45>67));// logical not

    printf("%d\n", (10<6|| 6>7)); //logical or
    //bitwise operator 

    printf("%d\n" , (4&5)); // bitwise and

    printf("%d", (4|5)); //bitwise or 


    // if both bits are one the resultant bit wll be one FOR bitwise and 
    // the resultant bit will be one if atleat one bit will be one FOR bitwise or
     
    
    return 0;
}