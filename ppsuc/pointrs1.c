#include<stdio.h>
int main()
{
	int a=5;
	int *b=&a;
	printf("%d %d\n",a,*b);
	int d=6;
	int *c;
	c=&d;
	printf("%d %d",d,c);
	
}
