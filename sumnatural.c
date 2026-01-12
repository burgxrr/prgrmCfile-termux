#include <stdio.h>

int main(){
	printf("enter the number of furst natural number you want to print sum of: ");
	int n,sum=0;
	scanf("%d",&n);

	for(int i=0;i<n;i++){
		int j=i+1;
		sum=sum+j;
	}

	printf("the sum of first %d natural numbers is %d\n",n,sum);

	return 0;
}

