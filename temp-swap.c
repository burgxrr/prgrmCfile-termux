#include <stdio.h>

int main(){
	
	int a,b,temp;

	printf("enter two numbers to be cintained in A & B respectuvely: ");
	scanf("%d %d",&a,&b);

	printf("before swap , A: %d AND B: %d\n",a,b);

	temp=a;
	a=b;
	b=temp;

	printf("after swap , A: %d AND B: %d\n",a,b);

	return 0;
}

