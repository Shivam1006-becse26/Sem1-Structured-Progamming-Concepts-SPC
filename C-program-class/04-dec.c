#include <stdio.h>
#include <string.h>
typedef struct student
{
    char name[30];
    int rollno;

} student;

typedef struct teacher
{
    char name[30];
    int id;
    float salary;
} teacher;

typedef struct School
{
    char name[50];
    student Students[3000];
    teacher teachers[500];
} school;

int main()
{

    school Rajpura[4];
    strcpy(Rajpura[0].name, "ABC Public School");

    strcpy(Rajpura[0].Students[0].name, "Ansh");
    Rajpura[0].Students[0].rollno = 1089;

    strcpy(Rajpura[0].Students[1].name, "Rudra");
    Rajpura[0].Students[1].rollno = 3456;

    strcpy(Rajpura[0].teachers[0].name, "Mr. Sharma");
    Rajpura[0].teachers[0].id = 359876;
    Rajpura[0].teachers[0].salary = 450000.50;

    printf(" A School named %s ,two students from there are (%s,%d) & (%s,%d) , one of the faculty is (%s,%d)being paid %.2f rupees monthly ", Rajpura[0].name, Rajpura[0].Students[0].name, Rajpura[0].Students[0].rollno, Rajpura[0].Students[1].name, Rajpura[0].Students[1].rollno, Rajpura[0].teachers[0].name, Rajpura[0].teachers[0].id, Rajpura[0].teachers[0].salary);

    return 0;
}