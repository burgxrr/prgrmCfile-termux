#include <stdio.h>
#include "saxamlib.h"

int main(){

	printf("enter two numbers to check\nif the numbers are coprime: ");
	int a,b;
	scanf("%d %d",&a,&b);

	int hcf=HCF(a,b);

	if(hcf==1)
		printf("the numbers are co-prime\n");
	else
		printf("the numbers are not co-prime\n");

	return 0;
}


