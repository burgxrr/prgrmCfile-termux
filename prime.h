
int primef(int x){

        int prm;
	for(int i=2;i<=x;i++){
	int rem=x%i;
	if((rem==0)&&(i!=x)){
		prm=0;
		break;
	}
	else if(i==num){
		prm=1;
		break;
	}
        }
	return prm;
}


	


