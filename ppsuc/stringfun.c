#include<stdio.h>
#include<string.h>
int main()
{
	char str[100],str1[100],str2[100];
	scanf("%s %s %s",&str,&str1);
	printf("%d",strlen(str));
	printf("\n%d",strlen(str1));
	printf("\n%s",strcat(str,str1));
	printf("\n%s",strcpy(str,str1));
int	comp= strcmp(str1,str2);
if(comp==0)
printf("\nyes");
else
{
	printf("\nno");
}
	
}
