#include <stdio.h>

int main(){
	 printf("enter the number you wanted to print a table of: ");
	 int n;
	 scanf("%d",&n);
	 for(int i=1;i<=10;i++){
	printf("%d×%d=%d\n",n,i,n*i);
	 }
	 return 0;
}

