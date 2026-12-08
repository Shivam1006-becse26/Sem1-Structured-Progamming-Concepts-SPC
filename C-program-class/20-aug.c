#include<stdio.h>
int main()
{
printf("%d" ,(5-7));
//arithematic operators 
printf("\n%d\n" , ( 5%4));   //mode operator

//assignment operators

int a=56;
//a=a+34
a+=34; //assignment operator 
printf("%d\n", a);
a-=9; //square
printf("%d\n", a);

a*=9; //cube
printf("%d\n",a);

a/=34;// multiply
printf("%d\n",a);

a%=6; // 
printf("%d\n",a);

// relational operators
printf("%d\n",(34<56));//less than
printf("%d\n", (35>6));//greater than 
printf("%d\n",(45>=78));// 
printf("%d\n",(45<=67));
printf("%d\n",(45==45));
printf("%d\n",(45!=9));

// 

return 0;
}



