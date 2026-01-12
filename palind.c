#include <stdio.h>

int main(){

	printf("enter a number: ");
	int num,revnum=0,dig;
	scanf("%d",&num);
	int n=num;

	while(num!=0){
		dig=num%10;
		revnum=revnum*10+dig;
		num=num/10;
	}

	if(n==revnum)
	printf("palindrome");
	else
	printf("non palindrome");

	return 0;
}
