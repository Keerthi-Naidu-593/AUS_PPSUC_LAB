#include<stdio.h>
struct book
{
	int bookid;
	char author[20];
	char title[20];
} b1,b2;
int main()
{
	printf("enter book 1 details:");
	scanf("%d %s %s",&b1.bookid,&b1.author,&b1.title);
	printf("enter book 2 details:");
	scanf("%d %s %s",&b2.bookid,&b2.author,&b2.title);
	printf("b1 id=%d ,b1 author=%s,b1 title= %s",b1.bookid,b1.author,b1.title);
	
	printf("\nb2 id=%d ,b2 author=%s,b2 title= %s",b2.bookid,b2.author,b2.title);
}
