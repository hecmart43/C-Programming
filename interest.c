#include <stdio.h>//For printf and scanf

int main(void) 
{
    float rate;//Stores the designated interest rate
    float amount = 10.0f;//Initial amount of money
    int years = 0;//Counter for the years it would take to reach that amount
    //Below Block: Tells uder to enter the interest rate
    printf("Enter an annual interest rate: ");
    scanf("%f", &rate);//Reads the inputted interest rate
    rate = rate / 100;//Converts percentage to a decimal
    //Below Block: Loops until the amount reaches or exceeds $30
    while (amount < 30.0f) 
    {
        amount = amount + (amount * rate);//Add interest for the current year
        years++;//Increases year counter
    }
    //Below Block: Prints the results
    printf("$10 would triple to $30 in %d years.\n", years);

    return 0;//Indicates successful program completion
}