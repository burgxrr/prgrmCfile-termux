#include <stdio.h>

int main(){

	printf("enter the number till which you want fibonacci series till: ");
	int n,num1=0,num2=1,sum=0;
	scanf("%d",&n);

	printf(" 0 ");
	while(sum<=n){
		printf("%d ",sum);
		sum=num1+num2;
		num1=num2;
		num2=sum;
	}

	return 0;
}


