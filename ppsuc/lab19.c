#include<stdio.h>
int main()
{
	int a,b,c;
	printf("enter a,b,c values:");
	scanf("%d %d %d",&a,&b,&c);
int ans=((a>b)&&(a>c)?a:(b>c)?b:c);
	printf("max of three numbers is:%d",ans);
int d;
d=3.14*100;
printf("\n%d",d);
}
