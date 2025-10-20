#include<stdio.h>
int main()
{
	int n,rev=0,r,t;
	printf("enter the value of n:");
	scanf("%d",&n);
	t=n;
	while(t>0)
	{
		r=t%10;
		rev=rev*10+r;
		t=t/10;
			}
			if(n==rev)
		{
			printf("%d is PALLINDROME NUMBER",n);	
		}
		else
		{
			printf("%d is NOT APALLINDROME NUMBER",n);
		}
		return 0;
	//in observation both cases we should write	
}
