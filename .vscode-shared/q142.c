//Q142: Store details of 5 students in an array of structures and print all.

#include <stdio.h>

struct Student
{
char name[100];
int roll_no;
float marks;
};

int main()
{
struct Student s[5];
int i;

for(i = 0; i < 5; i++)
{
printf("Enter name, roll and marks of student %d: ", i + 1);
scanf("%99s %d %f", s[i].name, &s[i].roll_no, &s[i].marks);
}

printf("\nName\tRoll\tMarks\n");

for(i = 0; i < 5; i++)
{
printf("%s\t%d\t%.2f\n",
s[i].name, s[i].roll_no, s[i].marks);
}

return 0;
}