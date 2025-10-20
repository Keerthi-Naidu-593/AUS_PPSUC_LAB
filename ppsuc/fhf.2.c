#include<stdio.h>
void main()
{
	FILE *fp;
	fp=fopen("file2.txt","w+");
	fputs("example for c",fp);

	fseek(fp,4,SEEK_SET);
	fputs("introduction to programming",fp);
	fclose(fp);
}
