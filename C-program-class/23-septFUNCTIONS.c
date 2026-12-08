#include <stdio.h>
// Functions 
int add(int,int);  //declaration
int add(int a,int b)// definition
{ 
    return(a+b);

}

int main()
{
     int a = 60 ;
     int b = 40 ;
     printf("the sum of a&b is %d \n",add(a,b)); // calling
    
     return 0;
}