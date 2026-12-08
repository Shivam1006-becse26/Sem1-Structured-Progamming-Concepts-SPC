#include <stdio.h>

int main()
{
    // bmi calculator 
    float weight , height ;
    float bmi;
    printf("enter your weight \n");
    scanf("%f", &weight);
    scanf("%f", &height);
    printf("enter your height  in feet \n");
    bmi = weight/(height*height);
    printf("the bmi is %f \n", bmi  );
    if ( bmi<18.5)

    {  printf(" underweight");

     
    }
    else if ( bmi>18.5&&bmi<24.9)
    {printf("balanced");}
    else  
    {printf("overweight");}


    return 0;
}