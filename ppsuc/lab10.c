#include<stdio.h>
int fact(int n)
{
	if(n==0||n==1)
	{
		return n;
	}
	else
	{
		return n*fact(n-1);
	}
}
int main()
{
	int n;
	printf("enter the number:");
	scanf("%d",&n);
	int ans=fact(n);
	printf("%d factorial is %d",n,ans);
	
	
}
