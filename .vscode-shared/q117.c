//Q117: Write a program to take two sorted arrays of size m and n as input. Merge both the arrays such that the merged array is also sorted. Print the merged array.

#include <stdio.h>
int main()
{
int a[100], b[100], c[200];
int m, n, i, j, k = 0;

scanf("%d", &m);
if(m < 0 || m > 100)
return 1;

for(i = 0; i < m; i++)
scanf("%d", &a[i]);

scanf("%d", &n);
if(n < 0 || n > 100)
return 1;

for(i = 0; i < n; i++)
scanf("%d", &b[i]);

i = 0;
j = 0;

while(i < m && j < n)
{
if(a[i] <= b[j])
c[k++] = a[i++];
else
c[k++] = b[j++];
}

while(i < m)
c[k++] = a[i++];

while(j < n)
c[k++] = b[j++];

for(i = 0; i < k; i++)
printf("%d ", c[i]);

printf("\n");
return 0;
}