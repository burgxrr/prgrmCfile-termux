#include <stdio.h>
#include "saxamlib.h"

int main(){

	printf("enter a number you want\n prime numbers till: ");
	int n;
	scanf("%d",&n);

	for(int i=2;i<=n;i++){
		if(primef(i))
		printf("%d ",i);
	}

	return 0;
}

