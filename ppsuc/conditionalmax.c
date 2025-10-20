#include<stdio.h>
int main()
{
	int a,b,c;
	scanf("%d %d %d",&a,&b,&c);
int max_value=(a>b)&&(a>c)?a:(b>c)?b:c;
printf("max of %d,%d,%d is %d",a,b,c,max_value);
}
