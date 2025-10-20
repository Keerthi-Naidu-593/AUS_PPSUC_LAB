#include<stdio.h>
int main()
{
	
	int a[3][3],i,j;
	printf("Enter the elements of the matrix:");
	for(i=0;i<3;i++)
	{
		for( j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
		for(i=0;i<3;i++)
	{
		for( j=0;j<3;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("%d\n",a[1][2]);
	printf("%d",a[2][2]);
	return 0;
}
