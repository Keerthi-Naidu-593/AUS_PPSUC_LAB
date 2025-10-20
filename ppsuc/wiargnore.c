#include<stdio.h>
int main()
{
  int multiply(int ,int );
	int a,b;
	printf("enter values:");
	scanf("%d %d",&a,&b);
	multiply(a,b);
}
  multiply(int x,int y)
{
	int c;
	c=x*y;
	printf("%d",c);
}
