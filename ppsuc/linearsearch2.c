 #include<stdio.h>
int main()
{
	int a[10],i,key,n,count=0;
	printf("enter size of array n:\n");
	scanf("%d",&n);
	printf("enter the values one by one:\n");
	for(i=0;i<n;i++)
	{
	scanf("%d",&a[i]);	
	}
	for(i=0;i<n;i++)
	{
		printf("element is:%d\n",a[i]);
	}
	printf("enter search key:");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(key==a[i])
		{
	      count=count+1;
			printf("Element found at %d",i+1);
		}
}
           if (count==0)
		{
			printf("not found");
		}
			

	
}
		
		
	

