/*
NAME: KEVIN MWIATHI
REG NO: CT100/G/30731/26
DESCRIPTION: WEEK_4_DO_WHILE_LOOP

*/

#include<stdio.h>

int main(){
	
	int password;
	int access;
	
	do
	{
		printf("Enter the correct password: \t");
		scanf("%d",&password);
		access++;
		
		if (password != 1234){
			printf("Incorrect password. Please try again! \n");
		}
		
		
	}

	while(password != 1234);
	printf("Access Granted  \n");

	return 0;
}