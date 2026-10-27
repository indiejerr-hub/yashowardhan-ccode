//Q113: Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.

#include <stdio.h>
int main()
{
int a[100], n, k, i, j, temp;

scanf("%d", &n);
if(n < 1 || n > 100)
return 1;

for(i = 0; i < n; i++)
scanf("%d", &a[i]);

scanf("%d", &k);
if(k < 1 || k > n)
return 1;

for(i = 0; i < n - 1; i++)
{
for(j = i + 1; j < n; j++)
{
if(a[i] > a[j])
{
temp = a[i];
a[i] = a[j];
a[j] = temp;
}
}
}

printf("%d\n", a[k - 1]);
return 0;
}