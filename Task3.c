//For a smart home system, write a function that analyzes room temperature:
//Takes current temperature in Celsius
//Returns alert codes:
//Code 1: HEAT ALERT for temperatures above 35°C
//Code 2: COLD ALERT for temperatures below 10°C
//Code 3: COMFORT ZONE for temperatures between 15-25°C
//Code 4: NORMAL CONDITIONS for all other temperatures
//Print the corresponding alert message
#include <stdio.h>
int temperature_system(float temperature);

int main(){
	float temperature;
	int result;
	
	printf("Enter temperature:\n");
	scanf("%f", &temperature);
	
	result = temperature_system(temperature);
	printf("Code %d\n", result);
	
	return 0; 
}


int temperature_system(float temperature){
	int code=0;
	if(temperature>35){
		printf("Heat Alert\n");
		code = 1;
	}else if(temperature>=15 && temperature <=25){
		printf("Comfort Zone\n");
		code = 3;
	}else if(temperature <=10){
		printf("Cold Alert\n");
		code = 2;
	}else{
		printf("Normal Conditions\n");
		code = 4;
	}
	return code;
}
