#include <stdio.h>
#include "saxamlib.h"

int main(){

	INTRO
	printf("enter the number: ");
	int num;
	scanf("%d",&num);
	int num1=num,num2=num;

	//count the number of dig
	int cnt=cntdigf(num1);

	//armstrong algorithm
	int sum=0,dig;
	while(num2!=0){
		dig=num2%10;
		sum=sum+pwrf(dig,cnt);
		num2=num2/10;}
	
	if(sum==num)
	printf("is armstrong\n");
	else
	printf("is not armstrong\n");

	return 0;
}

