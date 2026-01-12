#include <stdio.h>

int main(){

	printf("enter 7 elements in array:\n");
	int arr[7]={34,45,67,23,89,100,56};

	int min=999999;
	for(int i=0;i<7;i++){
		if(arr[i]<min)
		min=arr[i];
	}

	printf("smollest of all elements is the number: %d",min);

	return 0;
}

	


