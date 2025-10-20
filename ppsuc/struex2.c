#include<stdio.h>
struct book
{
	int student_id;
	char name[20];
	char email[20];
	char address[20];
	char num[10];
} s1;
int main()
{
	printf("enter student 1 details id,name,email,address,num:");
	scanf("%d %s %s %s %s",&s1.student_id,&s1.name,&s1.email,&s1.address,&s1.num);
	
	printf("student id=%d, name=%s, email=%s, address=%s, num=%s",s1.student_id,s1.name,s1.email,s1.address,s1.num);
	printf("\nsize of struct book is %d",sizeof(struct book));

}
