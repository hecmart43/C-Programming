#include <stdio.h>//For printf and scanf
#include <string.h>//For string functions
int main(void) 
{
    char input[100];//Declares a character array that can hold up to 99 characters
    char *word;//Pointer for processing words from the string
    int found = 0;//Flag for matching words found
    //Below Block: Prompts user for input
    printf("Please enter a short text of less than 100 characters:\n");
    fgets(input, sizeof(input), stdin);//Reads input line including spaces
    //Below Block: Remove trailing newline if it exists by fgets
    size_t len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') 
    {
        input[len - 1] = '\0';
     }
    printf("Words that contain oo are\n");
    word = strtok(input, " ");//Seperates the words from input string
    found = 0;
    while (word != NULL) 
    {
        if (strstr(word, "oo") != NULL)//Checks if a word contains oo
        {
            printf("%s\n", word);
            found = 1;
        }
        word = strtok(NULL, " ");
    }
    if (!found) 
    {
        printf("NONE\n");
    }
    //Below Block: Reset input for reuse
    printf("\n");
    //Below Block: Prompts user again to re-enter for tokenizing again
    printf("Please enter a short text of less than 100 characters:\n");
    fgets(input, sizeof(input), stdin);
    len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') 
    {
        input[len - 1] = '\0';
    }
    //Below Block: Checks words that begin with "th"
    printf("Words that begin with th are\n");
    word = strtok(input, " ");
    found = 0;
    while (word != NULL) 
    {
        if (strncmp(word, "th", 2) == 0) 
        {
            printf("%s\n", word);
            found = 1;
        }
        word = strtok(NULL, " ");
    }
    if (!found) 
    {
        printf("NONE\n");
    }
    printf("\n");
    //Below Block: Prompts user again to re-enter for tokenizing again
    printf("Please enter a short text of less than 100 characters:\n");
    fgets(input, sizeof(input), stdin);
    len = strlen(input);
    if (len > 0 && input[len - 1] == '\n') 
    {
        input[len - 1] = '\0';
    }
    //Below Block: Checks words that end with "ch"
    printf("Words that end with ch are\n");
    word = strtok(input, " ");
    found = 0;
    while (word != NULL) 
    {
        int wlen = strlen(word);
        if (wlen >= 2 && strcmp(&word[wlen - 2], "ch") == 0) 
        {
            printf("%s\n", word);
            found = 1;
        }
        word = strtok(NULL, " ");
    }
    if (!found) 
    {
        printf("NONE\n");//Prints none if no matching words are found
    }
    return 0;
}