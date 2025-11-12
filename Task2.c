//A university needs to determine student academic standing. Write a function that:
//Takes marks for 3 subjects (0-100 scale)
//Calculates the average marks
//Determines if student passes or fails based on:
//Average must be 50 or higher
//No single subject can be below 40
//Returns the average and prints PASS or FAIL with reason if failed

#include <stdio.h>

float result(float Marks[3]);

int main(){
	float avg, Marks[3]={0}, Mark;
	int i;
	for (i=0; i<3; i++){
		printf("Enter Marks\n");
		scanf("%f", &Mark);
		Marks[i]= Mark;
	}
	
	avg = result(Marks);
	printf("Average Marks : %f", avg);	
	return 0;
}

float result(float Marks[]){
	float avg, sum=0;
	int fail=0, i ;
	
	for( i=0; i<3; i++){
		if(Marks[i]<40){
			fail = 1;
		}
		sum = sum + Marks[i];	
		}
			
	avg = sum/3;
	if(avg>= 50 ){
		if(fail==0){
			printf("Pass");
		}else{
			printf("All subjects do not have marks greater than 40\n");
			printf("Fail\n");
		}
	}else{
		if(fail==0){
			printf("Average is less than 50\n");
			printf("Fail\n");

		}else{
			printf("All subjects do not have marks greater than 40 and Average is less than 50\n");
			printf("Fail\n");

		}
			}
	return avg;
}

