#include<stdio.h>
void swap(int *x,int *y)
{
	int temp=*x;
	*x=*y;
	*y=temp;
		printf("\nexecution of sub function sucessful");
}
int main()
{
	int a,b;
	printf("enter the values of a and b:");
	scanf("%d %d",&a,&b);
	printf("\nbefore swapping a and b values:%d,%d",a,b);
	swap(&a,&b);
	printf("\nafter swapping a and b values:%d,%d",a,b);
	return 0;
}
