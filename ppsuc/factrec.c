#include<stdio.h>
int main()
{
	int n;
	scanf("%d",&n);
int	fact(n);
 	
}
 fact(int n)
{
	int res=1;
	if(n==0)
	{
		res=1;
	}
	else
	{
		res=n*fact(n-1);
		printf("the factorial is:%d",res);
	}
	
}
