#include <stdio.h>

//compound interest formulae

float pwr(float x,float y){
        if((x==1)||(y==0))
	return 1;
	else
	return x*pwr(x,y-1);
}

int main(){

	float A,P,r,n,t;
	printf("principle amount: ");
	scanf("%f",&P);
	printf("rate of interest: ");
	scanf("%f",&r);
	printf("no. of times interest\ncompounded per year: ");
	scanf("%f",&n);
	printf("time period : ");
	scanf("%f",&t);

	A=P*pwr((1+(r/n)),n*t);
        float CI=A-P;

	printf("amount: %6.2f\n",A);
	printf("CI earned: %6.2f\n",CI);

	return 0;
}

