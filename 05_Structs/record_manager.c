#include <stdio.h>//For printf, scanf, fopen, and other things
#include <stdlib.h>//General Functions like the ability to exit
#include <string.h>//For sting use
//Below Block: Defines the structure of each record
struct Record 
{
    int accountNumber;//Account ID between 101-200
    char lastName[15];//Last name 14 characters max
    char firstName[10];//First Name 9 characters mas
    int age;//Age of Person
};
//Below Block: Defines the constants for account number range
#define START_ACCOUNT 101
#define END_ACCOUNT 200
#define SIZE (END_ACCOUNT - START_ACCOUNT + 1)

int main() 
{
    FILE *filePtr;//File pointer to access data file
    char filename[40];//User input filename
    struct Record blankRecord = {0, "", "", 0};//Empty record for initializing or deleting
    struct Record record;//Stores current record
    int choice;//The menu options
    //Below Block: Ask the user for file name for storage
    printf("Enter a filename (with a .dat extension): ");
    scanf("%s", filename);//Saves user input
    //Below Block: Open file in binary mode
    filePtr = fopen(filename, "rb+");
    //Below Block: If file doenst exist can create
    if (filePtr == NULL) 
    {
        filePtr = fopen(filename, "wb+");
        for (int i = 0; i < SIZE; i++) 
        {
            fwrite(&blankRecord, sizeof(struct Record), 1, filePtr);
        }
    }
    // Belwo Block: Menu Loop
    while (1) 
    {
        //Belwo Block: Menu format
        printf("\nChoose one of the five options\n");
        printf("1. Enter a new record\n");
        printf("2. Delete an existing record\n");
        printf("3. Update an existing record\n");
        printf("4. Print records\n");
        printf("5. Quit\n");
        printf("Enter your selection (1-5): ");
        scanf("%d", &choice);//Reads users choice
        //Below Block: If user quits, loop breaks
        if (choice == 5) 
        {
            printf("The program will quit now.\n");
            break;
        }

        int account;//Holds the account number entered by user
        switch (choice) 
        {
            case 1://Option 1 is add new record
                printf("Enter new account number (%d - %d): ", START_ACCOUNT, END_ACCOUNT);
                scanf("%d", &account);//Reads account number
                //Below Block: Moves the file into correct order based on file number given
                fseek(filePtr, (account - START_ACCOUNT) * sizeof(struct Record), SEEK_SET);
                fread(&record, sizeof(struct Record), 1, filePtr);//Reads existing record
                //Belwo Block: If record exists, dont overwrite it
                if (record.accountNumber != 0) 
                {
                    printf("Account # %d already contains information.\n", account);
                } else 
                {
                    //Otherwise, get new data from the user
                    record.accountNumber = account;
                    printf("Enter last name, first name, age: ");
                    scanf("%s %s %d", record.lastName, record.firstName, &record.age);
                    //Below Block: Goes back and makes the corrections
                    fseek(filePtr, (account - START_ACCOUNT) * sizeof(struct Record), SEEK_SET);
                    fwrite(&record, sizeof(struct Record), 1, filePtr);
                }
                break;

            case 2://Option 2 is to delete an existing record
                printf("Enter account to delete (%d - %d): ", START_ACCOUNT, END_ACCOUNT);
                scanf("%d", &account);
                //Below Block: Moves to correct record and overwrites with a blank record
                fseek(filePtr, (account - START_ACCOUNT) * sizeof(struct Record), SEEK_SET);
                fwrite(&blankRecord, sizeof(struct Record), 1, filePtr);
                break;

            case 3://Option 3 is to update an existing record
                printf("Enter account to update (%d - %d): ", START_ACCOUNT, END_ACCOUNT);
                scanf("%d", &account);
                //Below Block: Moves to correct location and reads it
                fseek(filePtr, (account - START_ACCOUNT) * sizeof(struct Record), SEEK_SET);
                fread(&record, sizeof(struct Record), 1, filePtr);
                //Below Blcok: If the record doesnt exit it will inform user
                if (record.accountNumber == 0) 
                {
                    printf("Account #%d does not exist.\n", account);
                } else 
                {
                    //Below Block: Ask for the update and age
                    printf("Enter updated age: ");
                    scanf("%d", &record.age);
                    //Below Block: Goes back and makes the update
                    fseek(filePtr, (account - START_ACCOUNT) * sizeof(struct Record), SEEK_SET);
                    fwrite(&record, sizeof(struct Record), 1, filePtr);
                    //Below Block: Displays the updated record
                    printf("%d %s %s %d\n", record.accountNumber, record.lastName, record.firstName, record.age);
                }
                break;

            case 4:// Option 4 is print all records
                rewind(filePtr);//Moves to the start of the file
                //Belwo Block: Loops through all the files
                for (int i = 0; i < SIZE; i++) 
                {
                    fread(&record, sizeof(struct Record), 1, filePtr);//Reads a record
                    //Below Block: Prints files that are not blank
                    if (record.accountNumber != 0) {
                        printf("%d %s %s %d\n", record.accountNumber, record.lastName, record.firstName, record.age);
                    }
                }
                break;

            default://Invalid menu choice
                printf("Invalid selection. Please choose between 1 and 5.\n");
        }
    }
    //Below Block: Closes the file when done to prevent data loss
    fclose(filePtr);
    return 0;//Ends the program
}