#include <stdio.h>// needed to use printf and scanf
int main(void) //starting point
{
    int number;//will be using int
    printf("Enter an integer that is greater than three: ");//requires an int greater than 3
    scanf("%d", &number);//reads the number inputted
    if (number % 3 == 0)//checks if the number is divisible by 3
    {
        printf("The integer you entered is a multiple of three.\n");//if remainder is 0 its divisdible by 3
    } else 
    {
        printf("The integer you entered is not a multiple of three.\n");//if remainder is not 0 its not divisible by 3
    }
    return 0;//singals the end of the program
}