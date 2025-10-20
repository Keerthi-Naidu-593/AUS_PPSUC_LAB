#include<stdio.h>
int main()
{
	int a[]={1,5,7,8},n=4;
int rev[4],j=0,i;
for(i=n-1;i>=0;i--)
{
	rev[j]=a[i];
	j++;
}
for(i=0;i<n;i++)
printf("%d ",rev[i]);
	
}
