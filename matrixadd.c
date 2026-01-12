#include <stdio.h>

int main(){

	int mat1[3][3]={23,45,32,10,47,33,12,26,37};
	int mat2[3][3]={43,23,34,40,42,23,23,43,54};
	int add[3][3];

	printf("sum of the 3×3 matrices: \n");
	for(int i=0;i<3;i++){
	for(int j=0;j<3;j++){
		add[i][j]=mat1[i][j]+mat2[i][j];
		printf("%d ",add[i][j]);
	}
	printf("\n");
	}

	return 0;
}

		
