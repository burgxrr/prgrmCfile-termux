
#include "swapf.h"

int insrsort(int x,int *a){
// insrsort(size of arr,array);
// let us see pg.no. 286 & 297
        
	for(int i=0;i<x;i++){
	for(int j=i+1;j<x;j++){
		if(a[i]>a[j])
		swap(&a[j],&a[i]);
	}
	}


	return 0;
}



