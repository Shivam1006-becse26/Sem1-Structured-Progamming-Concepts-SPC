#include <stdio.h>

int main()
{
    /* write a c program to  find an element in an array */ 
    int n ;
    int x;
     printf("enter n \n");
     scanf("%d",&n);
     printf(" enter key  \n");
     
     scanf("%d",&x); 
     printf(" the array will contain %d integers\n",n);
     int arr[n];
     printf(" enter array \n");
     int search=0;
     // search isliye ki agar number array mei na ho to uska case print
    
     for (int i = 0; i <n ; i++)
     {
        scanf("%d",&arr[i]);
        if (arr[i]==x)
       {
         printf(" the element %d  is in the array at index %d\n",x,i);
         search=1;
           
       }
       
     }
      
     if (search==0)
     {
        printf("number is not in the array\n");
        
     }
     

     return 0;
}