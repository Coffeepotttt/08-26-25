#include <stdio.h>

#define MAX_LENGTH 100

// Function to enter a string and create the file
void write_to_file() {
    char user_input[MAX_LENGTH];
    printf("Please enter a string to write to the file: ");
    fgets(user_input, MAX_LENGTH, stdin);

    FILE *file = fopen("user_input.txt", "w");
    if (file == NULL) {
        printf("Error creating file.\n");
        exit(1);
    }
    fputs(user_input, file);
    fclose(file);
    printf("String has been written to user_input.txt\n");
}

// Function to read and output the string inside the file
void read_from_file() {
    FILE *file = fopen("user_input.txt", "r");
    if (file == NULL) {
        printf("File not found. Please write to the file first.\n");
        return;
    }

    char buffer[MAX_LENGTH];
    printf("Contents of user_input.txt are:\n");
    while (fgets(buffer, MAX_LENGTH, file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file);
}

int main() {
    int choice;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Write to file\n");
        printf("2. Read from file\n");
        printf("3. Exit\n");
        printf("Please enter your choice (1, 2, or 3): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                getchar(); // Consume the newline character left in the buffer
                write_to_file();
                break;
            case 2:
                read_from_file();
                break;
            case 3:
                printf("Exiting the program.\n");
                return 0;
            default:
                printf("Invalid choice. Please enter 1, 2, or 3.\n");
        }
    }
    return 0;
}
