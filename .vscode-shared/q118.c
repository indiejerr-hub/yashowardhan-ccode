//Q118: Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number

#include <stdio.h>
int main()
{
int n, i, num;
long long sum, actual = 0;

scanf("%d", &n);
if(n < 0)
return 1;

sum = (long long)n * (n + 1) / 2;

for(i = 0; i < n; i++)
{
scanf("%d", &num);
actual += num;
}

printf("%lld\n", sum - actual);
return 0;
}