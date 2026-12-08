#include <stdio.h>

int main()
{
    //  for (int  i = 1; i <=3; i++)
    //  {
    //     for (int j = 0; j <=3; j++)
    //     {
    //         printf("j is %d\n",j);

    //     }
    //     printf("i is %d\n",i);

        
    //  }

    // Pattern For Right Angled Triangle

     for ( int row =1 ; row<=4 ; row++)
     {
        for (int col =1; col<=row ; col++)
        {
            printf("* ");

        }
        printf("\n");


        
     }
     
     
     return 0;
}