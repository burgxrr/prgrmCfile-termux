#include <stdio.h>

int pwr(int x,int y){
	if((y==0)||(x==1))
	return 1;
	else
	return x*pwr(x,y-1);
}

int main(){

	printf("enter the number: ");
	int num;
	scanf("%d",&num);
	int num1=num,num2=num;

	//count the number of dig
	int cnt=0;
	while(num1!=0){
		num1=num1/10;
		cnt++;}

	//armstrong algorithm
	int sum=0,dig;
	while(num2!=0){
		dig=num2%10;
		sum=sum+pwr(dig,cnt);
		num2=num2/10;}
	if(sum==num)
	printf("armstrong\n");
	else
	printf("non armstrong\n");

	return 0;
}

