
#include <stdio.h>

int main() {

    int rollNo;
    char name[50];
    FILE *file;

    // Step 1: Open file in write mode
    file = fopen("student.txt", "w");

    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Step 2: Get information from user
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%49s", name);

    // Step 3: Write information into file
    fprintf(file, "Roll Number: %d\n", rollNo);
    fprintf(file, "Name: %s\n", name);

    fclose(file);

    printf("\nData successfully saved!\n");

    // Step 4: Open file in read mode
    file = fopen("student.txt", "r");

    if (file == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    // Step 5: Read and display saved information
    char buffer[100];

    printf("\nReading data from student.txt:\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    fclose(file);

    return 0;
}
