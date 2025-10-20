//f.Calculate Simple interest and compound interest//
#include<stdio.h>
#include<math.h>
int main()
{
	float p,t,r,si,ci;
	printf("enter the values of p,t,r:");
	scanf("%f%f%f",&p,&t,&r);
	//calculating simple interest//
	si=p*t*r/100;
	//calculating compound interest//
	ci=p*(pow (1+r/100,t)-1);
	printf("simple interest=%.4f",si);
	printf("\ncompound interest=%.4f",ci);
}

