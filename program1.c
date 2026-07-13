
#include<stdio.h>

void main() {

	int num;

	printf("Enter number:");
	scanf("%d",&num);

	if(num > 0){
		
		printf("%d is positive\n",num);

	}else if(num < 0){

		printf("%d is negative\n",num);

	}else{
		
		printf("The number %d is considered nuteral\n",num);
	}
}
