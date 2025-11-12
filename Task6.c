//A payroll system needs tax calculation. Write a function that:
//Takes gross income as input
//Calculates tax using progressive rates:
//$0 - $20,000: 0% tax
//$20,001 - $50,000: 10% tax on amount over $20,000
//Over $50,000: 20% tax on amount over $50,000 + 10% on $20,000-$50,000 portion
//Returns both tax amount and net income
#include <stdio.h>

#include <stdio.h>

void Tax(float gross_income, float *income, float *tax);

int main() {
    float gross_income, tax, income;

    printf("Enter gross income: ");
    scanf("%f", &gross_income);

    Tax(gross_income, &income, &tax);

    printf("Tax amount: %.2f\n", tax);
    printf("Net income: %.2f\n", income);

    return 0;
}

void Tax(float gross_income, float *income, float *tax) {
    if (gross_income <= 20000) {
        *tax = 0;
    } else if (gross_income <= 50000) {
        *tax = (gross_income - 20000) * 0.10;
    } else {
        *tax = (30000 * 0.10) + ((gross_income - 50000) * 0.20);
    }

    *income = gross_income - *tax;
}

