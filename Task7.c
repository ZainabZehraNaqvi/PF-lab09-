//A car rental company needs pricing calculation. Write a function that:
//Takes rental days and kilometers driven as input
//Calculates cost using:
//Base rate: $40 per day
//Extra mileage: $0.25 per km over 100 km per day
//Long-term discount: 10% off total for rentals of 7+ days
//Returns the final rental cost
#include <stdio.h>

float rent( float distance, int days);

int main(){
	float distance, total;
	int days;
	
	printf("Enter total distance travelled in kilometers\n");
	scanf("%f", &distance);
	printf("Enter total days\n");
	scanf("%d", &days);
	
	total = rent(distance, days);
	printf("The total rental cost is %f", total);
	
}

float rent( float distance, int days){
	float base_rate, free_distance, extra_charge=0, extra_mileage =0, total; 
	base_rate = 40 * days;
	free_distance = days * 100;
	
	if (free_distance < distance){
		extra_mileage = distance - free_distance;
		extra_charge = extra_mileage * 0.25;
	}
	total = extra_charge + base_rate;
	
	if (days>7){
		total = total * 0.9;
	}
	
	return total;
}
