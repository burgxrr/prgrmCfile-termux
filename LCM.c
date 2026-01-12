
#include <stdio.h>
#include "saxamlib.h"

int main(){

	printf("enter two number: ");
	int a,b;
	scanf("%d %d",&a,&b);
	printf("LCM(%d,%d) = %d\n",a,b,LCM(a,b));
	return 0;
}



