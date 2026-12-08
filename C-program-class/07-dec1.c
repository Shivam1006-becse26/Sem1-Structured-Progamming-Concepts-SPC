#include <stdio.h>
#include <string.h>
typedef struct Student
{
    int roll_no;
    char name[50];
    float physics;
    float chemistry;
    float maths;
}student;

int main()
{
     student s[30];
     s[0].roll_no=1;
     strcpy(s[0].name,"Manish");
     s[0].physics=60;
     s[0].chemistry=75;
     s[0].maths=89;
     printf("student s[0]'s details:-\nRoll no. =%d\nName = %s\nTotal Marks = %.2f\nTotal percentage = %.2f",s[0].roll_no,s[0].name,s[0].physics+s[0].chemistry+s[0].maths,(s[0].physics+s[0].chemistry+s[0].maths)/3.0);

     
     return 0;
}