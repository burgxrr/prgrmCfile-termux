#include <stdio.h>

int main(){

	int arr[3][3]={2,3,6,7,9,6,2,3,1};
        int tra[3][3];

	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
		tra[i][j]=arr[j][i];
	}
	}

	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
		printf("%d ",tra[i][j]);
	}
	printf("\n");
	}

	return 0;
}



