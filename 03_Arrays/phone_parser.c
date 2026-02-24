#include <stdio.h>//For printf and fgets
#include <string.h>//Needed for strok, strcpy, strlen, snprintf

int main() 
{
    char phone[20];//Users stored input
    char country[4], city[4], part1[3], part2[3];//Number sections
    char *token;//Name for the pieces of numbers
    //Below Block: Ask for user input
    printf("Please enter an international phone number in the format +999 999 99.99 : ");
    fgets(phone, sizeof(phone), stdin);//Reads the input including newline
    //Below Block: Removes the  newline character that gets added when pressing enter
    size_t len = strlen(phone);//Length of the input string
    if (phone[len - 1] == '\n')//Checks to see if the last charcter is newline
    {
        phone[len - 1] = '\0';//Gets rid of the newline 
    }
    //Below Block: Skip '+' and space
    token = strtok(phone, "+ ");
    if (token != NULL) 
    {
        strcpy(country, token);//Stores country code
        token = strtok(NULL, " ");//Retrieves city code
    }

    if (token != NULL) 
    {
        strcpy(city, token);//Stores city code
        token = strtok(NULL, " ");//Get last part like i.e. xx.xx
    }
    //Below Block: Splits the last four digits from the phone number
    if (token != NULL) 
    {
        // Now split "72.89" into "72" and "89"
        char *subtoken = strtok(token, ".");//The first two digits before the decimal
        if (subtoken != NULL) {
            strcpy(part1, subtoken);//Saves the the first digits before the decimal
            subtoken = strtok(NULL, ".");//The last two digits after the decimal
            if (subtoken != NULL) {
                strcpy(part2, subtoken);//Saves the last two digits after the decimal 
            }
        }
    }

    //Belwo Block: Combines the last four digits
    char last4[5];
    snprintf(last4, sizeof(last4), "%s%s", part1, part2);
    //Below Block: Combines entire number
    char full[13];
    snprintf(full, sizeof(full), "%s%s%s", country, city, last4);
    //Below Block: Prints results
    printf("The country code is %s\n", country);
    printf("The area code is %s\n", city);
    printf("The last four digits are %s\n", last4);
    printf("The entire phone number is %s\n", full);
    return 0;
}