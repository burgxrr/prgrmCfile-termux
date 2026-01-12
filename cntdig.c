#include <stdio.h>

int main(){
	
	printf("enter a number: ");
	int num,cnt=0;
	scanf("%d",&num);

	while(num!=0){
		num=num/10;
		cnt++;
	}

	printf("the number of dig is %d\n",cnt);
        
	return 0;
}

