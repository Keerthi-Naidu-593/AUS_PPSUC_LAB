#include<stdio.h>
#include<string.h>
int main()
{
	int length=0,i;
	char str[50]="heleh";
int a=strlen(str);
int left=0;
int right=a-1;
while(left<=right)
{
if(str[left]==str[right])	
left++;
right--;

if(str[left]!=str[right])
{
	printf("not palindrome");
	break;
}
}
if(left>right)
{
	printf("palindrome");
}
}
