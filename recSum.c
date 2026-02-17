#include <stdio.h>//Needed to use printf and scanf
int recSum(int low, int high);//Takes the two integers and returns their range sum
int main(void)//Starting point 
{
    int lower;//Stores the lower end of the range
    int upper;//Stores the higher end of the range
    int sum;//Stores the result (sum of range)
    //Below Block: Prompts the user to enter the lower end of the range
    printf("Enter the lower end of the range: ");
    scanf("%d", &lower);//Reads the input into variable 'lower'
    //Below Block: Prompts the user to enter the higher end of the range
    printf("Enter the higher end of the range: ");
    scanf("%d", &upper);//Reads the input into variable 'upper'
    sum = recSum(lower, upper);//Invokes the recursive portion ogf the function
    printf("The sum of the given range would be %d.\n", sum);//Print the result
    return 0;//Ends the program
}
int recSum(int low, int high)//Below Block: Defines th recursive function 
{
    //Below Block: if the low is greater than high, returns 0, end recursion
    if (low > high) 
    {
        return 0;
    }
    //Below Block: return the current number to the sum of the block
    return low + recSum(low + 1, high);
}