
#define INTRO printf("author: saksham gujar \nIG: @saxamgot0snacks\n");
#define AND &&
#define OR ||
#define sqr(x) (x)*(x)
#define cube(x) (x)*(x)*(x)
#define π 3.141592

int cntdigf(int x){//counting digits

	int cnt=0;
	while(x!=0){
		x=x/10;
		cnt++;
	}

	return cnt;
}

int revnumf(int x){//reversing a number

	int dig,revn=0;
	while(x!=0){
		dig=x%10;
		revn=revn*10+dig;
		x=x/10;
	}

	return revn;
}

void swapf(int *x,int *y){//swapping 2 num

	int temp=*x;
	*x=*y;
	*y=temp;

}

int factof(int x){//finding factorial

	if(x==0)
	return 1;
	else
	return x*factof(x-1);

}

int pwrf(int x,int y){//powers of number

	if((x==1)OR(y==0))
	return 1;
	else
	return x*pwrf(x,y-1);

}

int armstf(int x){//armstrong or not
		  
	int num1=x,num2=x;
	short arms;

	//count number of dig
	int cnt=cntdigf(num1);

	//arsmtrong algorithm
	int sum=0,dig;
	while(num2!=0){
		dig=num2%10;
		sum=sum+pwrf(dig,cnt);
		num2=num2/10;
	}
	
	if(sum==x)
	arms=1;
	else
	arms=0;

	return arms;
}

int primef(int x){//prime or not

	int prm;
	for(int i=2;i<=x;i++){
	int rem=x%i;
	if((rem==0)AND(i!=x)){
		prm=0;
		break;
		}
	else if(i==x){
	        prm=1;
		break;
		}
	}
	return prm;
}

int bincovf(int x){//binary conversion
		   //INCOMPLETE
		
	int dig,rbina=0,bina;

	while(x!=0){
		dig=x%2;
		rbina=rbina*10+dig;
		x=x/2;
	}

	bina=revnumf(rbina);

	return bina;
}

int largerf(int *x,int *y){//put 2 things in order of larger and smaller

	if(*x<*y)
	swapf(&(*x),&(*y));

	return 0;

}

int HCF(int x,int y){//HCF algorithm

	largerf(&x,&y);

	int dvsr=y,dvdn=x,rem;

	do{
	    rem=dvdn%dvsr;
	    dvdn=dvsr;
	    dvsr=rem;
	}while(rem!=0);

	return dvdn;
}

int LCM(int x,int y){//LCM algorithm

	int hcf=HCF(x,y);
	int lcm=(x*y)/hcf;

	return lcm;
}


