//Q130: Store multiple student records (name, roll number, marks) into a file using fprintf(). Then read them using fscanf() and display each record.

#include <stdio.h>
int main()
{
FILE *fp; 
char name[100];
int n, i, roll;
float marks;

printf("Enter number of students: ");
scanf("%d", &n);

if(n < 1 || n > 100)
return 1;

fp = fopen("students.txt", "w");

if(fp == NULL)
return 1;

for(i = 0; i < n; i++)
{
printf("Enter name, roll and marks: ");
scanf("%99s %d %f", name, &roll, &marks);

fprintf(fp, "%s %d %.2f\n", name, roll, marks);
}

fclose(fp);

fp = fopen("students.txt", "r");

if(fp == NULL)
return 1;

while(fscanf(fp, "%99s %d %f", name, &roll, &marks) == 3)
{
printf("Name: %s | Roll: %d | Marks: %.2f\n",
name, roll, marks);
}

fclose(fp);
return 0;
}