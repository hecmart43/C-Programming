#include <stdio.h>//Needed to use printf and scanf
#define PI 3.14//Defines the value of pi as a constant
float circleArea(float radius);//Used for calculating area
float circlePerimeter(float radius);//Used for calculating perimeter
int main(void)//Starting point
{
    float radius;//Variable for user inputted radius
    float area; //Variable for outputted area answer
    float perimeter;//Variable for outputted perimeter answer
    printf("Enter the radius of a circle: ");//Ask the user to input a radius
    scanf("%f", &radius);//Reads the user inputted and radius and remembers it
    area = circleArea(radius);//Tells the function to calculate for the area
    perimeter = circlePerimeter(radius);//Tells the function to calculate for the perimeter
    //Below Block: Prints the results with 2 decimal places
    printf("The area would be %.2f and the perimeter would be %.2f.\n", area, perimeter);
    return 0;//Shows the program ended successfully
}
float circleArea(float radius)//Formula for calculating the are of a circle 
{
    return PI * radius * radius;//Used the area formula: pi * r * r
}
// Function definition to calculate the perimeter of a circle
float circlePerimeter(float radius)//Formula for calculating the perimeter of a circle 
{
    return 2 * PI * radius; // Used for the perimeter formula: 2 * pi * r
}