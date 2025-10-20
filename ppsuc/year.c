//program to check given year leap year or not
#include<stdio.h>
int main()
{
	int year;
	printf("Enter Year:");
	scanf("%d",&year);
	if(year%4==0&&year%100!=0||year%400==0)
	{
		printf("%d is a leap year",year);
	}
	else
	{
		printf("%d is a non-leap year\n",year);
	}
	return 0;
}//two possible outcomes must be written in obs
