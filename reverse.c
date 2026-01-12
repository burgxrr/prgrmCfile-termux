#include <stdio.h>

int main(){

	printf("enter a number: ");
	int num,revnum=0,dig;
	scanf("%d",&num);

	while(num!=0){
		dig=num%10;
		revnum=revnum*10+dig;
		num=num/10;
	}
	
	printf("the number reversed: %d\n",revnum);

	return 0;
}

