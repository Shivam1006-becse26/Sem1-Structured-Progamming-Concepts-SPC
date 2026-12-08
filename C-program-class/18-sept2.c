#include <stdio.h>

int main()
{
    // time adder hr mins secs + sec
     int h,m,s;
     int sec; // extra time 
     printf(" enter hr min seconds and extra seconds to be added");

     scanf(" %d %d %d %d",&h,&m,&s,&sec);
     if (s+sec<60)
     {
        printf("updated time is%d:%d:%d",h,m,s+sec);

     }
     else if (s+sec>60&&(m+()))
     {
        /* code */
     }
     
     
      

     return 0;
}