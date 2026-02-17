#include <stdio.h>//Needed to use printf and scanf
int main()//Starting Point
{
    int number;//Variables will be integers tgat is input by user
    int sum = 0;//Starting from zero it starts it will count the sum
    int i;//Loop counter

    //Below Block: Requires the user to input a number between 2-10
    printf("Enter an integer between 2 and 10 (inclusive): ");
    scanf("%d", &number);//Read the number from the user
    //Below Block:Loop from the user entered number up to 70
    for (i = number; i <= 70; i++) 
    {
        if (i % number == 0)// Check if i is a multiple of the number input 
        {  
            sum += i;// If it is, add it to sum
        }
    }
    // Print the final result
    printf("The sum of multiples of %d in range [%d,70] would be %d.\n", number, number, sum);
    return 0;  // End the program
}