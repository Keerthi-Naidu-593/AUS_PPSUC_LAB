#include<stdio.h>
int main()
{
	int i,j,temp;
 int	a[10]= {20,50,-3,15,9,-6,1,4,18,23};
for(i=0;i<10;i++)
{
	for(j=i+1;j<10;j++)
	{
		if(a[i]>a[j])
		{
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		}
	}
}
for(i=0;i<10;i++)
printf("%d ",a[i]);
}
