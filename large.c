#include <stdio.h>
#include "saxamlib.h"

//to be used in functions that require particular place for themselves in a function for example HCF(larger,smaller);

int main(){

	printf("enter two numbers: ");
	int a,b;
	scanf("%d %d",&a,&b);

	largerf(&a,&b);
	int l=a,s=b;

	printf("larger: %d\nsmaller: %d\n",l,s);

	return 0;

}




