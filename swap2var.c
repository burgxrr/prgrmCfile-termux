#include <stdio.h>

//here , the swapping takes place without the involvement of 3rd variable , by just simple arithmatic operations.

int main(){

	printf("enter two numbers to put in variable A and B respectuvely: ");
	int A,B;
	scanf("%d %d",&A,&B);

	printf("before swapping A: %d , B: %d\n",A,B);

	A=A+B;
	B=A-B;
	A=A-B;

	printf("after swapping A: %d , B: %d\n",A,B);

	return 0;

}
