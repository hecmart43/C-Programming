#include <stdio.h>//Needed to use printf and scanf
int main()//Starting point
{
    int number;//Variables will be integers tgat is input by user
    int count_1_to_5 = 0;//Counts how many numbers are between 1 and 5
    int count_6_to_10 = 0;//Counts how many numbers are between 6 and 10
    int i;// Loop counter
    //Belwo Block: Ask user to enter a number between 1-10 5x's
    for (i = 1; i <= 5; i++) 
    {
        printf("Enter an integer between 1 and 10 (inclusive): ");
        scanf("%d", &number);//Reads the user inputted numbers
        //Below Block: Check what range each user inputted number falls into
        if (number >= 1 && number <= 5) 
        {
            count_1_to_5++;//counts the number of numbers between 1-5
        }
        else if (number >= 6 && number <= 10) 
        {
            count_6_to_10++;//Counts the number of numbers between 6-10 
        }
    }
    //Below Block: Prints the results given 
    printf("You entered %d integers in the range [1,5] and %d integers in the range [6,10].\n",
           count_1_to_5, count_6_to_10);
    return 0;  // Exit the program
}