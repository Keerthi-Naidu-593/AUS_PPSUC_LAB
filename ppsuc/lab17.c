#include<stdio.h>
int main()
{
	int n;
	printf("number is:");
	scanf("%d",&n);
	int i,count=0;
	for(i=2;i<n/2;i++)
	{
		if(n%i==0)
		count++;
	}
	if(count==0&&n!=1)
	{
		printf("%d is a prime number",n);
	}
	else{
		printf("%d is not prime number",n);
	}
}
