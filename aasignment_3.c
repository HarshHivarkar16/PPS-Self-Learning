
#include <stdio.h>

int main() {

    int n = 3;  // Number of students

    int rollNo;
    char name[50];
    float marks;

    FILE *file;

    // STEP 1: Open file in write mode
    file = fopen("class_records.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }

    printf("--- Enter Details for %d Students ---\n", n);

    //STEP 2: Get details of 3 students using for loop
    for (int i = 0; i < n; i++) {

        printf("\nStudent %d:\n", i + 1);

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%f", &marks);

        // STEP 3: Write student details into file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // STEP 4: Close file after writing
    fclose(file);

    printf("\nAll 3 records successfully written to 'class_records.txt'!\n");

    // STEP 5: Open file in read mode
    file = fopen("class_records.txt", "r");

    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // STEP 6: Read all records from file
    printf("\n--- Reading Records from class_records.txt ---\n");

    char buffer[150];

    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }

    // STEP 7: Close file
    fclose(file);

    return 0;
}
