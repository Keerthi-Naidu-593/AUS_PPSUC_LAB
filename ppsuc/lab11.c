#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	int i,length=0;
	char str[50]="my name is keerthi";
	for(i=0;str[i]!='\0';i++)
	{
	length++;	
	}
	printf("length of the given string is %d",length);
char str1[50]=" naidu";
printf("\nconcatenated string is %s",strcat(str,str1));
printf("\nreverse %s",strrev(str));
}
