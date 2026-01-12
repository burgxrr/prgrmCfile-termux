#include <stdio.h>
#include "saxamlib.h"

int main(){

	printf("enter a number: ");
	int n;
	scanf("%d",&n);

	if(armstf(n))
		printf("armstrong\n");
	else
		printf("not armstrong\n");
		
	return 0;
}

