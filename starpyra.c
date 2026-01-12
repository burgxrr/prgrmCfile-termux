#include <stdio.h>

int main(){

	printf("enter number of floors \nyou wanted in your pyramid: ");
	int n;
	scanf("%d",&n);

        //(2N-1) RULE for good pyramid

	for(int i=1;i<=n;i++){
	for(int j=n-i;j>=0;j--)
		printf("  ");
	for(int k=1;k<=2*i-1;k++)
		printf("* ");
	printf("\n");}

	return 0;
}





