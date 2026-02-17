#include <stdio.h>//For printf and scanf
#include <stdlib.h>//For qsort
//Below Block: Comparison function for qsort
int compareInts(const void* a, const void* b) 
{
    //Below Block: Returns the difference between two int for sorting in ascending order
    return (*(int*)a - *(int*)b);
}
int main(void) 
{
    int numbers[100];//Array to store multiples of 5 up to 100
    int count = 0;//Tracks valid multiples of 5 entered
    int input;//Stores user inputted number
    //Belwo Block: Input loop
    while (1) 
    {
        //Below Block: Request user input
        printf("Enter a number greater than 5 (enter 5 or smaller number to end): ");
        scanf("%d", &input);//Reads and stores user input
        if (input <= 5) 
        {
            break;//Ends loop Stop if inputted number is 5 or less
        }
        if (input % 5 == 0) 
        {
            numbers[count] = input;//Store if it's a multiple of 5
            count++;
        }
    }
    //Below Block: Prints if there are no multiples of 5
    if (count == 0) 
    {
        printf("No multiples of 5 were entered.\n");
    } 
    else 
    {
        //Below Block: Will begin printing the multiples
        printf("The integers you entered that are multiples of 5 are ");
        //Below Block: Loops and prints the multiples of 5
        for (int i = 0; i < count; i++) 
        {
            printf("%d ", numbers[i]);
        }
        printf("\n");
        //Below Block: Sorts the array to calculate the median
        qsort(numbers, count, sizeof(int), compareInts);
        float median;//Stores the median value
        //Below Block: Calculates medina if even the two middle if odd the middle
        if (count % 2 == 0) 
        {
            median = (numbers[count / 2 - 1] + numbers[count / 2]) / 2.0;
        } 
        else 
        {
            median = numbers[count / 2];
        }
        //Below Block: Displays the formatted median
        printf("And the median of those numbers is %.1f\n", median);
    }
    return 0;
}