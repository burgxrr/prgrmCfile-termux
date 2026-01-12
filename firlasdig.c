#include <stdio.h>

int main(){

	printf("enter a number: ");
	int num,frdg,lsdg,dig;
	scanf("%d",&num);

	lsdg=num%10;

	while(num!=0){
		dig=num%10;
		num=num/10;
		frdg=dig;
	}

	printf("first dig: %d\n",frdg);
	printf("last dig: %d\n",lsdg);

	return 0;
}

