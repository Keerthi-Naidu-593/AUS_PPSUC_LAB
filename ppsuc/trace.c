#include<stdio.h>
int main()
{
	int r,c,a[3][3],i,j,trace=0;
	scanf("%d %d",&r,&c);
	if(r!=c)
	printf("error");
	else{
	printf("enter elements in matrix:");
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}

	
	for(i=0;i<3;i++)
	{
			for(j=0;j<3;j++)
			{
				if(i==j)
				{
				
		trace+=a[i][j];
	}
	}
	
	}
	printf("%d",trace);}f
}
