#include<stdio.h>

void main(){

	char ch;

	printf("Enter character : ");
	scanf("%c",&ch);

	if(ch >= 'A' && ch <= 'Z'){

		printf("Character is in Uppercase\n");

	}else if(ch >= 'a' && ch <= 'z'){
		
		printf("Character is in Lowercase\n");

	}else{

		printf("Invalid character\n");

	}
}
