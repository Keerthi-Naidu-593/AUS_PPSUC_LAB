#include<stdio.h>
int main()
{
	int i;
	char str1[50]="hello";
	char str2[50];
	for(i=0;str1[i]!='\0';i++)
	{
		str2[i]=str1[i];
	}
	printf("destination string is %s",str2);
	
}
