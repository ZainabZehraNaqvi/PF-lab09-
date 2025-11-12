//An online store needs shipping calculation. Write a function that:
//Takes order amount and package weight from user
//Applies shipping rules:
//Free shipping for orders over $100
//For orders $100 or less:
//$10 shipping if weight under 2kg
//$15 shipping if weight 2-5kg
//$20 shipping if weight over 5kg
//Returns the total cost.

#include <stdio.h>

float shipping(float amount, float weight);

int main(){
	float weight, amount;
	int total_cost;
	
	printf("Enter Cost of the order\n");
	scanf("%f", &amount);
	printf("Enter weight of the order\n");
	scanf("%f", &weight);
	
	total_cost = shipping(amount, weight);
	printf("Total shipping cost is %d\n", total_cost);
	
	return 0;
}

float shipping(float amount, float weight){
	int shipping_cost;
	
	if (amount <100){
		if (weight <2){
			shipping_cost = 10;
		}else if(weight >= 2 && weight <= 5){
			shipping_cost = 15;
		}else{
			shipping_cost = 20;
		}
	}else{
		shipping_cost = 0;	
	}
	return shipping_cost;
}
