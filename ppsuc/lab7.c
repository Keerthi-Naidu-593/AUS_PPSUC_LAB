#include<stdio.h>
int main()
{
	int a;
	printf("enter the value of a:");
	scanf("%d",&a);
	while(a<9)
	{
		a++;
		
		if(a==6)
		continue;
	printf("\n%d",a);
	
	}
}
