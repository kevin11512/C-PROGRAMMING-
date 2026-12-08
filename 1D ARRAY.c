/*
NAME:KEVIN MWIATHI
REG NO:CT100/G/30731/26
DESCRIPTION:WEEK_6_1D ARRAY

*/

#include<stdio.h>

int main(){
	
	double revenue[7];
	int i;
	double total,average;
	char *day[7] = {"Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};
	
	for(i = 0; i <=6; i++){
		
		 printf("Enter revenue for %s: ", day[i]);
        scanf("%lf", &revenue[i]);
        
        total += revenue[i];
        average = total / 7;
	}
	printf("\n");
	printf("Total weekly revenue: %.2lf \n",total);
	printf("Average daily revenue: %.lf \n",average);
	
	return 0;
}