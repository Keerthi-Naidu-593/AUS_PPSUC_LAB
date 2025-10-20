#include<stdio.h>
void prime(int n)
{
	int i;
for(i=2;i<=n;i++){
int count=0,j;
for(j=2;j<=i/2;j++)
{
	if(i%j==0)
	{
		count++;
	}
}
if(count==0)
{
   printf("%d ",i);
}
}
}
int main()
{
	int n,i,j;
	printf("enter the value of n:");
	scanf("%d",&n);
prime(n);


}
