//calculator operations using switch...case
#include<stdio.h>
int main()
{
	int a,b;
	char n;
	printf("enter the values of a,b:");
	scanf("%d%d",&a,&b);
	fflush(stdin);//this is imp when we enter char after reading int values
	printf("enter the arthimetic operator:");
	scanf("%c",&n);
	switch(n)
	{
		case '+':
			printf("add the values=%d",a+b);break;
	    case '-':
	    	printf("\nsubtract the values=%d",a-b);break;
	    case '*':
	    	printf("\nmultiplication of the values=%d",a*b);break;
	    case '/':
	    	printf("\ndivision of the values=%d",a/b);break;
	    case '%':
	    	printf("\nremainder=%d",a%b);break;
	    default:
	    	printf("\nerror!");
	}
	printf("\ndone!");
}
