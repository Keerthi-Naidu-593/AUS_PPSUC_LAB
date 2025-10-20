#include<stdio.h>
int main()
{
	int b=10;
	int *a=&b;//* de-reference operator &-reference
	printf("a=%d b=%d &b=%d &a=%d *a=%d",a,b,&b,&a,*a);
	printf("\n%d %d",*a,b);
	int c[5]={2,4,6,8,10},i;
	for(i=0;i<5;i++)
	{
		printf("\n[index %d] address:%d value:%d",i,(c+i),*(c+i));
	}
	printf("\n---------------------------------");
		for(i=0;i<5;i++)
	{
		printf("\n[index %d] address:%d value:%d",i,&c[i],c[i]);
	}
	//char names(keer,nith) names[1] output : nith
}
