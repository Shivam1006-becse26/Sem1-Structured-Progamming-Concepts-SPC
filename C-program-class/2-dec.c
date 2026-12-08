#include <stdio.h>
#include <string.h>
/* write a c program to take information of a student */
typedef struct Student  
{
    char name[50];
    int roll_no;
    float marks ;

}student;

int main()
{
     student s1;
     s1.roll_no=1008;
     s1.marks=87.90;
     printf("roll no is %d \n",s1.roll_no);
     printf("marks are %d \n",s1.marks);

     return 0;
}