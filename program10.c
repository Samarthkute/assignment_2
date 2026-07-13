#include<stdio.h>

void main(){

	int ang1,ang2,ang3;

	printf("Enter three angles : ");
	scanf("%d %d %d",&ang1,&ang2,&ang3);

	if(ang1+ang2+ang3 == 180){

		printf("Triangle is valid\n");

	}else{

		printf("Triangle is not valid\n");

	}

}
