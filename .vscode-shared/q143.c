//Q143: Find and print the student with the highest marks.

#include <stdio.h>

struct Student
{
char name[100];
int roll_no;
float marks;
};

int main()
{
struct Student s[100];
int n, i, topper = 0;

printf("Enter number of students: ");
scanf("%d", &n);

if(n < 1 || n > 100)
return 1;

for(i = 0; i < n; i++)
{
scanf("%99s %d %f",
s[i].name, &s[i].roll_no, &s[i].marks);
}

for(i = 1; i < n; i++)
{
if(s[i].marks > s[topper].marks)
topper = i;
}

printf("Topper: %s (Marks: %.2f)\n",
s[topper].name, s[topper].marks);

return 0;
}