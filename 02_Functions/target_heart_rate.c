#include <stdio.h>//Needed for printf and scanf
int main() 
{
    int age;//Stores users inputted age
    float heartRate;//Stores calculated heart rate
    //Belwo Block: Ask the user to input their age
    printf("Please enter an age between 20 and 100 (inclusive): ");
    scanf("%d", &age);//Scans and reads the age input as an integer
    //Below Block: Calculates using formula: (220 - age) * 0.7
    heartRate = (220 - age) * 0.7;//Formula
    //Below Block: Prints the age, right-aligned in a 36-character wide field
    printf("%36s%d\n", "If your age is ", age);
    //Below Block: Prints the target heart rate with 1 digit after the decimal, also right-aligned
    printf("%36s%.1f\n", "target heart rate should be ", heartRate);
    return 0; // End of the program
}