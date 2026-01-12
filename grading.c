#include <stdio.h>

//grading of students

int main(){
	
	int s1,s2,s3,s4;
        float per=0;

	printf("enter the marks in 5 of your subjects: ");
	scanf("%d %d %d %d",&s1,&s2,&s3,&s4);

	per=(float)(s1+s2+s3+s4)/4;
	printf("percentage= %5.2f\n",per);

        if(per>=90)
	printf("you've got an A");
	else if((per>=75)&&(per<90))
	printf("you've got a B");
	else if((per>=60)&&(per<75))
	printf("you've got a C");
	else if((per>=40)&&(per<60))
	printf("you've got a D");
	else if(per<40)
	printf("failed");

	return 0;

}

	

