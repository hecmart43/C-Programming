#include <stdio.h>//Needed to use printf and scanf
#include <stdlib.h>//Allows the use of random number generation
#include <time.h>//Allows better randomness
int main(void)//Starting Point
{
    int totalNumbers;//Stores the user inputted desired numbers
    //Below Block: User inputs the total numbers wanted by user
    printf("How many random numbers would you like to generate: ");
    scanf("%d", &totalNumbers);//Takes input and stores it in totalNumbers
    //Below Block: Create an array frequency of 1 to 5
    int frequency[5] = {0};//Ensures the numbers start from zero
    //Below Block: Next random number is about to be generated
    srand(time(NULL));//Ensures a random number each use
    //Below Block: The loop that runs as many times as inputted
    for (int i = 0; i < totalNumbers; i++) 
    {
        int number = 1 + rand() % 5;//Random number between 1 and 5
        frequency[number - 1]++;//Update frequency array (index 0 = number 1)
    }
    //Below Block: Ensures results are in a table
    printf("Number\tFrequency\n");//Table Title
    for (int i = 0; i < 5; i++) 
    {
        printf("%d\t%d\n", i + 1, frequency[i]);//Prints the numbers into the table 
    }
    return 0;//End of program
}