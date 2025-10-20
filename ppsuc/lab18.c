#include<stdio.h>
int fib(int n){
	if(n==0)
	{
		return n;
	}
	if(n==1)
	{
		return n;
	}
	else{
		return fib(n-1)+fib(n-2);
	}
}
int main()
{
	int n,i;
	printf("enter the value of n:");
	scanf("%d",&n);
	printf("\nfibonacci series is:");
	for(i=0;i<n;i++)
	{
	int res=fib(i);
		printf("%d ",res);
	}
}
