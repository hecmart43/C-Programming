#include <stdio.h>//Needed to use printf and scanf
// Function prototypes
double squareArea(double x);//Calculate square area
double squarePerimeter(double x);//Calculate square perimeter
double cubeSurfaceArea(double x);//Calculate cube surface area
double cubeVolume(double x);//Calculate cube volume
int main(void)//Starting Point
{
    double edgeLength;//Stores the user's input
    //Below Block: User inputted info
    printf("Enter the length of an edge: ");
    scanf("%lf", &edgeLength);//Reads the user input
    //Below Block: The four function pointers
    double (*functions[4])(double) = 
    {
        squareArea,
        squarePerimeter,
        cubeSurfaceArea,
        cubeVolume
    };
    //Below Block: Initiates each function and prints the result
    printf("The area of the square of the given length would be %.0f.\n", functions[0](edgeLength));
    printf("The perimeter of the square of the given length would be %.0f.\n", functions[1](edgeLength));
    printf("The surface area of the cube of the given length would be %.0f.\n", functions[2](edgeLength));
    printf("The volume of the cube of the given length would be %.0f.\n", functions[3](edgeLength));
    return 0;//End of program
}
//Function definitions
//Formula is x^2
double squareArea(double x) 
{
    return x * x;
}
//Formula x*4
double squarePerimeter(double x) 
{
    return 4 * x;
}
//Formula 6*x^2
double cubeSurfaceArea(double x) 
{
    return 6 * x * x;
}
//Formula x^3
double cubeVolume(double x) 
{
    return x * x * x;
}