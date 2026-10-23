//Q108: Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

#include <stdio.h>
int main()
{
int a[100], answer[100], n, i, product = 1;

scanf("%d", &n);
if(n < 1 || n > 100)
return 1;

for(i = 0; i < n; i++)
scanf("%d", &a[i]);

for(i = 0; i < n; i++)
{
answer[i] = product;
product *= a[i];
}

product = 1;

for(i = n - 1; i >= 0; i--)
{
answer[i] *= product;
product *= a[i];
}

for(i = 0; i < n; i++)
printf("%d ", answer[i]);

printf("\n");
return 0;
}