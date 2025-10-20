#include<stdio.h>
int add(int a,int b);
int main()
{
	int a,b;
	printf("enter the values of a,b:");
	scanf("%d %d",&a,&b);
	a=add( a, b);
	
	return a;
}
add(int x,int y)
{
	return x+y;
	}
	//printf("total:%d",a);
	//total:9
