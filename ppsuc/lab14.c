#include<stdio.h>
int main()
{
	int a[]={3,67,54,22,13};
	int i,j;
	for(i=0;i<4;i++)
	{
		for(j=0;j<4;j++)
		{
		if(a[j]>a[j+1])
		{
			int temp=a[j+1];
			a[j+1]=a[j];
			a[j]=temp;
		}
		}
	}
	printf("sorted array is:");
	for(i=0;i<5;i++){
			printf("%d ",a[i]);
	}
	int sum=0;
	for(i=0;i<5;i++)
	{
		sum=sum+a[i];
	}
	printf("\nsum of array is %d",sum);

}
