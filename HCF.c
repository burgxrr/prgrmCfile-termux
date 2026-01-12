
#include <stdio.h>
#include "saxamlib.h"

int main(){

	printf("enter two numbers: ");
	int l,s;
	scanf("%d %d",&l,&s);

	largerf(&l,&s);//values ready to be used in the function of HCF

	int dvsr=s,dvdn=l,rem;

	do{//HCF algorithma
		rem=dvdn%dvsr;
		dvdn=dvsr;//the value of dvsr is being transferred to dvdn - before being changed by rem , so we can print dvdn INSTEAD of dvsr for correct implication.
		dvsr=rem;
	}while(rem!=0);

	printf("HCF(%d,%d) = %d\n",l,s,dvdn);

	return 0;
}






