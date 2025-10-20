//d.conversion of fahrenheit to celsius and vice versa.//
#include<stdio.h>
int main()
{
	float fahrenheit,celsius;
	printf("enter temperture in fahrenheit:");
	scanf("%f",&fahrenheit);
	celsius=(fahrenheit-32)*5/9;
	printf("\n%.2f fahrenheit is equql to %.2f celsius",fahrenheit ,celsius);
	printf("\nenter temperature in celsius:");
	scanf("%f",&celsius);
	fahrenheit=(celsius*9/5)+32;
	printf("\n%.2f celsius is equal to %.2f fahrenheit",celsius,fahrenheit);
	
}
