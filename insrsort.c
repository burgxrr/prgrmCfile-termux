
#include <stdio.h>
#include "swapf.h"

int main(){

	int a[7]={2,5,1,6,3,9,4};

	for(int i=0;i<7;i++){
	for(int j=i+1;j<7;j++){
		if(a[i]>a[j])
		swap(&a[j],&a[i]);
	}
	}
	printf("sorted array: ");
	for(int i=0;i<7;i++)
		printf("%d ",a[i]);

	return 0;
}


