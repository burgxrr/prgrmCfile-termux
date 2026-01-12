#include <stdio.h>

int main(){
	printf("enter the number of floors \nyou want in your pyramid: ");
	int n;
	scanf("%d",&n);

	for(int i=1;i<=n;i++){
	for(int j=n-i;j>=0;j--)
		printf("  ");
	for(int k=1;k<=i;k++)
		printf("%d ",k);
	for(int l=1;l<=i-1;l++)
		printf("%d ",i-l);//edit1
	printf("\n");
	}

	return 0;
}


