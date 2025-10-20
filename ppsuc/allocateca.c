#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n,*ptr,sum=0,i;
	printf("enter the value of n:");
	scanf("%d",&n);
	ptr=(int*) calloc(n,(sizeof(int)));
	if(ptr==NULL)
	{
		printf("unable to allocate memory");
	}
printf("enter the elements of array:");
		for(i=1;i<=n;i++)
		{
			scanf("%d",ptr+i);//adding values to aready exsiting size of ptr
		}
		for(i=1;i<=n;i++){
		printf("\nthe element: %d",*(ptr+i));
	}
		for(i=1;i<=n;i++)
		{
			sum+=*(ptr+i);
	}
	printf("\n%d",sum);

}
