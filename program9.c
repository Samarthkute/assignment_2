#include<stdio.h>

void main(){

	int grade;

	printf("Enter grade : ");
	scanf("%d",&grade);

	if(grade >= 90){

		printf("Grade:A\n");

	}else if(grade >= 80){
		
		printf("Grade:B\n");

	}else if(grade >= 70){
		
		printf("Grade:C\n");

	}else if(grade >= 60){
		
		printf("Grade:D\n");

	}else if(grade >= 50){
		
		printf("Grade:E\n");

	}else{

		printf("Grade:F\n");

	}

}
