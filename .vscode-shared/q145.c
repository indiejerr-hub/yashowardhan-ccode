//Q145: Return a structure containing top student's details from a function.

#include <stdio.h>

struct Student
{
char name[100];
int roll_no;
float marks;
};

struct Student findTopper(struct Student s[], int n)
{
int i, topper = 0;

for(i = 1; i < n; i++)
{
if(s[i].marks > s[topper].marks)
topper = i;
}

return s[topper];
}

int main()
{
struct Student s[100], top;
int n, i;

printf("Enter number of students: ");
scanf("%d", &n);

if(n < 1 || n > 100)
return 1;

for(i = 0; i < n; i++)
{
scanf("%99s %d %f",
s[i].name, &s[i].roll_no, &s[i].marks);
}

top = findTopper(s, n);

printf("Top Student: %s | Roll: %d | Marks: %.2f\n",
top.name, top.roll_no, top.marks);

return 0;
}