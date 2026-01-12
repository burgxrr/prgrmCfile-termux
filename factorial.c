#include <stdio.h>

int main(){
	
	printf("enter the number \nyou want to find factorial of: ");
	int n,fact=1;
	scanf("%d",&n);

	for(int i=n;i>0;i--){
		fact=fact*i;
	}
	printf("factorial of %d is %d\n",n,fact);

	return 0;
}

