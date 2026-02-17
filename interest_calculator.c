#include <stdio.h>//Needed to use printf and scanf
int main(void)//Starting point
{
    float principal;//Allows for a decimal value for the principle P
    float rate;//Allows for a decimal value for the interest rate R
    int amount;//Will use an integer to give the actual total A
    printf("Enter a principal amount: ");//Needs the prinicpal amopunt
    scanf("%f", &principal);//Reads the principle amount
    printf("Enter an interest rate: ");//ask the user for interest amount
    scanf("%f", &rate);//Reads the interest inputted by the user
    //Below Line: Calculates using formula: A = P * (1 + R / 100)
    amount = principal * (1 + rate / 100);//Total is stored without a decimal
    //Below Line: Prints the total in dollar amount
    printf("The amount it would grow to after a year would be $%d.\n", amount);
    return 0;//Program ran without error
}