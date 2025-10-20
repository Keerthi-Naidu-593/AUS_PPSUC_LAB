//ii. j = (i++) + (++i) 
#include<stdio.h>
int main()
{
	int i=20,j;
	j= (i++) + (++i);
	printf("the value of j=%d",j);
}
