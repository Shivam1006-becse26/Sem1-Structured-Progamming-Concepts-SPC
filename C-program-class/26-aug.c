#include <stdio.h>

int main()
{
    // bits  and binary 0 1 wala, 128th bit sign btati hai 
    printf("%d",(21|26));
    printf("\n%d\n",(-8&6));
    printf("%d\n",(-12&13));
    // & wale mei jab binary mei likhenge tab dono 1 bane to 1 hoga  , or -> | mei koi ek ho to b 1 hojega
    printf("%d\n",(-12&-13));
    printf("%d\n",(-14&-18));


    // bit shifting << se left mei jayega ,>> se right mei jayega 
    printf("%d\n",(8<<2));  // isme 8 ke binary mei 8 ka 1 32 mei shift hogya and agar right shift krenge to right mei jayega simply 2 mei
    int a ;
    printf( "enter the number \n");
    scanf("%D", &a);
    printf("the sum is  %d",a+10);





    return 0;

     
     
}