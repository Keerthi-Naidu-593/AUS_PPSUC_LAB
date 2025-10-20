//roots of quadratic equation ax^2+bx+c
//x1=(-b+sqrt of (b^2-4ac))/2a,x2=(-b-sqrt of (b^2-4ac))/2a
#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,d;
	float r1,r2;
	printf("Enter the values of a,b,c:");
	scanf("%d%d%d",&a,&b,&c);
	//calculating discriminant
	d=b*b-4*a*c;
	if(d==0)
	{
	printf("Roots are real and equal");
	r1=r2=(float)-b/(2*a);
	printf("\nroot1=%.2f,root2=%.2f",r1,r2);
	}
	 else if(d>0)
	{
	printf("Roots are real and distant");
	r1=(float)((-b+sqrt(d))/(2*a));
	r2=(float)((-b-sqrt(d))/(2*a));
    printf("\nroot1=%.2f,root2=%.2f",r1,r2);
	}
	else
	{
		printf("\nroots are imaginary");
	}
	
}
//x^2+4x+4=0,x1=-2,x2=-2
//x^2-5x+6=0,x1=3,x2=2
//x^2+2x+3=0,imaginary roots
