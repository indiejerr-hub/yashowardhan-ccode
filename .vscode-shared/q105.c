//Q105: Write a program to take an integer array nums of size n, and print the majority element. The majority element is the element that appears strictly more than ⌊n / 2⌋ times. Print -1 if no such element exists. Note: Majority Element is not necessarily the element that is present most number of times.

#include <stdio.h>
int main()
{
int a[100], n, i, candidate = 0, count = 0;

scanf("%d", &n);
if(n < 1 || n > 100)
return 1;

for(i = 0; i < n; i++)
scanf("%d", &a[i]);

for(i = 0; i < n; i++)
{
if(count == 0)
candidate = a[i];

if(a[i] == candidate)
count++;
else
count--;
}

count = 0;

for(i = 0; i < n; i++)
{
if(a[i] == candidate)
count++;
}

if(count > n / 2)
printf("%d\n", candidate);
else
printf("-1\n");

return 0;
}