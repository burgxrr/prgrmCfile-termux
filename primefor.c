#include <stdio.h>
#include <stdlib.h>

int main(){

	printf("enter a number to check prime: ");
	int num;
	scanf("%d",&num);

	for(int i=2;i<=num;i++){
	int rem=num%i;
	if((rem==0)&&(i!=num)){
		printf("the number is non prime\n");
		break;
	}
	else if(i==num){
		printf("the number is prime\n");
		break;
	}
        }
	return 0;
}


	


