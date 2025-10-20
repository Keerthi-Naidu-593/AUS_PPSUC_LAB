#include<stdio.h>
int binary_search(int a[],int high,int low,int target)
{
	while(low<=high)
	{
	int mid=(high+low)/2;
	if(target==a[mid]){
	return mid;
	}
	else if(target<a[mid])
	{
		high=mid-1;
	}
else if(target>a[mid])
{
	low=mid+1;
}	
}

	return -1;

}
int main()
{
	int a[5]={2,4,10,35,60};
	int target;
	printf("enter target value:");
	scanf("%d",&target);
	int high,low;
    high=4,low=0; 
	int ans=binary_search(a,high,low,target);
      if(ans==-1)
      {
      	printf("element not fount");
	  }
	  else{
	  printf("element %d found at index %d",target,ans);
}
}
