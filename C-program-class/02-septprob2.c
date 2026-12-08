#include <stdio.h>
#include<stdlib.h> // exit 0 ko use krne ke liye ye wali include library jo ek fxn rkhne wali file hai 

int main()
{
    while (1)
    {
        int a ;
        

        printf("enter the number for the day 1-7\n  ");
        scanf("%d",&a);

        switch (a )
        {
        case 1:
            printf("it's a Monday \n" );

            break;
            case2:
            printf("its a tuesday\n");
            break;
            case 3:
            printf("ITS A WEDNESDAY\n");
            break;
            case 4:
            printf("its a thursday\n ");
            break;
            case 5:
            printf("its a friday \n");
            break;
            case 6: 
            printf("its a saturday ");
            break;
            case 7:
            printf("its a sunday");
            break;
            case 0:
            printf("the loop has ended");

            exit(0);
        




        
        default:  printf("enter a valid day number \n");
            
        }
    }
    
     return 0;
}