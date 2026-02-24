#include <stdio.h>//For printf and scanf
//Below Block: Calculates the greatest common divisor of two numbers
int gcd(int a, int b)//Will take two int and return the GCD
{
    while (b != 0)//Starts the loop 
    {
        int temp = b;//Stores b in temp
        b = a % b;//Replaces b with remainder of a divided by b
        a = temp;//Sets a to the previous value of b
    }
    return a;//Rreturns the GCD ti the function
}
//Below Block: Checks if two numbers are relatively prime
int areRelativelyPrime(int x, int y) 
{
    return gcd(x, y) == 1;//If GCD is 1 (true), if 0 (flase)
}
int main(void) 
{
    int num1, num2;//Two int declared by user
    //Below Block: Requests input from user
    printf("Enter the first number: ");
    scanf("%d", &num1);//Reads and stores 1st number
    printf("Enter the second number: ");
    scanf("%d", &num2);//Reads and stores 2nd number
    //Below Block: Call the function and print result
    if (areRelativelyPrime(num1, num2)) 
    {
       //Below Block: Prints if true
        printf("The two numbers %d and %d are relatively prime.\n", num1, num2);
    } else 
    {
        //Below Block: Prints if false
        printf("The two numbers %d and %d are not relatively prime.\n", num1, num2);
    }
    return 0;
}