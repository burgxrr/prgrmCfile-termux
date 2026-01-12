#include <stdio.h>
#include "saxamlib.h"

int main(){

	INTRO
	printf("enter the number you\nwant armstrong number till: ");
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++){

		if(armstf(i))
		printf("%d ",i);

	}

	return 0;
}

