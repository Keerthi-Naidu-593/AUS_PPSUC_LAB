#include<stdio.h>
int main()
{
	int a,b,c,d,x;
	printf("enter the values:");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	printf("a=%d b=%d c=%d d=%d", a,b,c,d);
	x=(a/b)*c-b+a*(d/3);
	printf("the result is x=%d",x);
}
