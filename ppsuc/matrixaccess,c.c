#include<stdio.h>
int main()
{
	int a[2][2],b[2][2],i,j;
	printf("\n enter the values one by one for a:");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("\n enter the values one by one for b:");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			scanf("%d",&b[i][j]);
		}
	}
	printf("%d",a[1][0]);
	printf("\n%d",b[1][0]);
}
// enter the values one by one for a:1 2 3 4

// enter the values one by one for b:5 8 -7 -2
//3
//-7
