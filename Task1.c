//You are building a banking system.
//Each customer has a daily transaction limit of $5000.
//Write a function that processes transactions:
//Takes the current remaining limit and transaction amount from user
//If transaction amount is less than or equal to remaining limit: subtract the transaction and return new remaining limit
//If transaction amount exceeds remaining limit: return the original limit unchanged
//The function should also print whether the transaction was APPROVED or DECLINED

#include <stdio.h>

float transactions(float transaction_amount, float remaining_amount);

float transactions(float transaction_amount, float remaining_amount){

	if (transaction_amount <= 5000 && remaining_amount >= transaction_amount){
			remaining_amount = remaining_amount - transaction_amount;
			printf("Transaction Approved\n");
		}
	else{
			printf("Transaction Declined\n");
		}
	return remaining_amount;	
}

int main(){
	float total_amount, transaction_amount, remaining_amount;
	
	printf("Enter transaction amount:\n");
	scanf("%f", &transaction_amount);
	printf("Enter remaining limit:\n");
	scanf("%f", &remaining_amount);
	
	total_amount = transactions(transaction_amount, remaining_amount);
	printf("The remaining amount is %f", total_amount);
	return 0;
}
