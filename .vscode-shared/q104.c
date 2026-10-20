//Q104: Write a Program to take a positive integer n as input, and find the pivot integer x such that the sum of all elements between 1 and x inclusively equals the sum of all elements between x and n inclusively. Print the pivot integer x. If no such integer exists, print -1. Assume that it is guaranteed that there will be at most one pivot integer for the given input.

#include <stdio.h>
int main()
{
int n, i;
long long left = 0, right = 0;

scanf("%d", &n);

if(n < 1)
return 1;

right = (long long)n * (n + 1) / 2;

for(i = 1; i <= n; i++)
{
left += i;

if(left == right)
{
printf("%d\n", i);
return 0;
}

right -= i;
}

printf("-1\n");
return 0;
}