#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
	
    int n,t,s=0,r;
    scanf("%d", &n);
    t=n;
    //Complete the code to calculate the sum of the five digits on n.
    while(t>0)
    {
        r=t%10;
        s=s+r;
        t=t/10;
    }
    printf("%d",s);
    return 0;
}
