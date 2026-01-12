
int HCF(int x,int y){

	largerf(&x,&y);//values ready to be used in the function of HCF

	int dvsr=y,dvdn=x,rem;

	do{//HCF algorithma
		rem=dvdn%dvsr;
		dvdn=dvsr;//the value of dvsr is being transferred to dvdn - before being changed by rem , so we can print dvdn INSTEAD of dvsr for correct implication.
		dvsr=rem;
	}while(rem!=0);

	return dvdn;
}






