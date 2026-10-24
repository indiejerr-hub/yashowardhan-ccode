//Q109: Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

#include <stdio.h>
int main()
{
int a[100], n, k, i;
long long sum = 0, max;

scanf("%d", &n);
if(n < 1 || n > 100)
return 1;

for(i = 0; i < n; i++)
scanf("%d", &a[i]);

scanf("%d", &k);
if(k < 1 || k > n)
return 1;

for(i = 0; i < k; i++)
sum += a[i];

max = sum;

for(i = k; i < n; i++)
{
sum += a[i] - a[i - k];

if(sum > max)
max = sum;
}

printf("%lld\n", max);
return 0;
}