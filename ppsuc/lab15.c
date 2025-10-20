#include<stdio.h>
int main()
{
	int a[]={2,30,6,99,9};
	int i;
	int min=0;
	int max=0;
	for(i=1;i<5;i++)
	{
		if(a[i]<a[min])
		{
			min=i;
		}
	}
	printf("min value is %d",a[min]);
		for(i=1;i<5;i++)
	{
		if(a[i]>a[max])
		{
			max=i;
		}
	}
	printf("\nmax value is %d",a[max]);
}
