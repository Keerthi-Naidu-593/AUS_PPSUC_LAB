#include<stdio.h>
#include<math.h>
float a=3.14;
int main()
{
	int l,b,h,s;
	float r,S;
    printf("enter the value of r,l,b,h,s:");
    scanf("%f%d%d%d%d",&r,&l,&b,&h,&s);
    printf("r=%d l=%d b=%d h=%d s=%d\n",r,l,b,h,s);
    printf("area of circle S:%d\n",3.14*r*r);
    printf("area of triangle S:%d\n",0.5*b*h);
    printf("area of square S:%d\n",s*s);
    printf("area of rectangle S:%d\n",l*b);
}

	
