
#include <stdio.h>
#include "insrsortf.h"
#define AND &&
#define OR ||

int main(){

	printf("enter the size of arr: ");
	int size;
	scanf("%d",&size);
        int a[size];

	printf("enter %d elements you want to sort:\n",size);
	for(int i=0;i<size;i++)
		scanf("%d",&a[i]);

	insrsort(size,a);//sorting done here my biatchhh 

	printf("sorted arr: ");
	for(int i=0;i<size;i++)
		printf("%d ",a[i]);
	
	printf("enter a number to search: ");
	int key,L=0,R=size-1,mid=(L+R)/2;
	scanf("%d",&key);

	while((L!=R)AND(a[mid]==key)){
	mid=(L+R)/2;
	if(a[mid]==key){
		printf("element found\n");
		break;
	}
	else if(a[mid]>key)
		R=mid;
	else if(a[mid]<key)
		L=mid;
	else if((a[mid]!=key)AND(L==R))
		printf("element not found\n");
	}
	return 0;
}


	


