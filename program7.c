#include<stdio.h>

void main(){

	int num1,num2;

	printf("Enter two number : ");
	scanf("%d %d",&num1,&num2);
	
	if(num1 > num2){

		printf("%d is maximum between %d and %d\n",num1,num1,num2);

	}else if(num1 < num2){
		
		printf("%d is maximum between %d and %d\n",num2,num1,num2);

	}else{

		printf("Numbers are equal\n");

	}

}
