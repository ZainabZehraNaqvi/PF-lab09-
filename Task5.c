//A restaurant needs bill calculation with multiple charges.
//Write a function that:
//Takes food cost and number of people as input
//Calculates:
//Tax: 8% on food cost
//Tip: 15% if food cost > $50, else 10%
//Service charge: 5% if group larger than 6 people
//Returns the total bill including all charges

#include <stdio.h>

float bill(float food_cost, int people);

int main(){
	float food_cost, cost;
	int people;
	
	printf("Enter total food cost\n");
	scanf("%f", &food_cost);
	printf("Enter total people\n");
	scanf("%f", &people);
	
	cost = bill(food_cost, people);
	printf("The total bill after all charges is %f", cost);	
	
}



float bill(float food_cost, int people){
	float total_cost, tax=0, service_charge=0, tip=0;
	total_cost = food_cost;
	
	tax = total_cost*0.08;
	if(food_cost>50){
		tip = total_cost * 0.15;
	}else{
		tip = total_cost * 0.10;
	}
	if (people > 6){
		service_charge = total_cost*0.05;
	}
	total_cost = total_cost + tip + tax + service_charge;
	return total_cost;
}


