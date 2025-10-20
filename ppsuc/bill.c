//electricity bill
//units         price
//1-30           2.50
//31-70          4.00
//71-150         6.00
//151-250        8.00
//>=251          10.00
#include<stdio.h>
int main()
{
	int units;
	float amount;
	printf("Enter the value of units:");
	scanf("%d",&units);
	if (units>=1 && units<=30)
    {
    	amount=units*2.50;
	}
	else if (units>=31 && units<=70)
	{
		amount=30*2.50+(units-30)*4.00;
	}
	else if(units>71 && units<=150)
	{
		amount=30*2.50+ (40)*4.00+(units-70)*6.00;
	}
	else if(units>=151 && units<=250)
	{
	amount=30*2.50+ (40)*4.00+(80)*6.00+(units-150)*8.00;
	}
	else if(units>=251)
	{
		amount=30*2.50+ (40)*4.00+(80)*6.00+(100)*8.00+(units-250)*10;
	}
	else
	{
		printf("enter the positive units");
	}
		printf("\nelectricity bill amount=%.2f",amount);

	
	
}
