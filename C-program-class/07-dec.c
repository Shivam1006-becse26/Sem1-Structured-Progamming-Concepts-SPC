#include <stdio.h>
#include <string.h>
typedef struct Employee
{
    int id;
    char name[50];
    float salary;
}employee;

int main()
{ 
     employee e1[30];

     strcpy(e1[0].name,"Manish");
     e1[0].id = 9878654;
     e1[0].salary=20000;
     printf("e[0] Employee's details:-\nid=%d\nName=%s\nGross Salary=%.2f",e1[0].id,e1[0].name,e1[0].salary+(0.1*e1[0].salary)+(0.2*e1[0].salary));
     
     printf("\n");
     
     strcpy(e1[1].name,"Ansh");
     e1[1].id = 9878659;
     e1[1].salary=46000.50;
     printf("e[1] Employee's details:-\nid=%d\nName=%s\nGross Salary=%.2f",e1[1].id,e1[1].name,e1[1].salary+(0.1*e1[1].salary)+(0.2*e1[1].salary));
     
     printf("\n");
     

     return 0;
}