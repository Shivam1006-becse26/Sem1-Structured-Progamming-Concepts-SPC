// min element in an array
#include <stdio.h>
int main ()
{
int n;
scanf("%d",&n);
printf("the array will contain %d integers\n",n);

int arr[n];
printf("enter elemnets of array\n");

for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
int min=arr[0];
// for(int i=0;i<n;i++){
// if(i>min){
//     min=i;
 
for(int i=0;i<n;i++){
 if(arr[i]<min){
     min=arr[i];
 }
}
printf(" the minimum element in the array is %d",min);

return 0;
}
