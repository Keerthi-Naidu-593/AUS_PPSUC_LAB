//no argument no return value//
#include<stdio.h>
int main()
{
sum();//calling
printf("done!\n");
sub();//calling
}
sum()//called
{
	int a=5,b=6;
	int c=a+b;
	printf("addition of %d and %d is %d\n",a,b,c);
}
sub()//called
{
	int c,a,b;
	printf("values of a and b:");
	scanf("%d %d",&a,&b);
	c=a-b;
	return c;
}


