
#include <stdio.h>  // Header file for input/output and file handling functions

int main() {

    // Declare the number of student records to be stored
    int n = 3;

    // Declare variables to store student information
    int rollNo;       // Stores the student's roll number
    char name[50];    // Stores the student's name
    float marks;      // Stores the student's marks

    FILE *file;       // File pointer used to access and manage files


    // --------------------------------------------------
    // STEP 1: OPEN THE FILE IN WRITE MODE
    // --------------------------------------------------

    // fopen() opens the file named "class_records.txt".
    // "w" means write mode. It creates a new file if it does not exist.
    // If the file already exists, its previous contents are erased.
    file = fopen("class_records.txt", "w");

    // Check whether the file was opened successfully.
    // fopen() returns NULL if the file cannot be opened.
    if (file == NULL) {

        // Display an error message if file opening fails
        printf("Error opening file for writing!\n");

        return 1;  // Terminate the program with an error status
    }


    // Display a message indicating that student details are required
    printf("--- Enter Details for %d Students ---\n", n);


    // --------------------------------------------------
    // STEP 2: ACCEPT DETAILS OF THREE STUDENTS
    // --------------------------------------------------

    // The for loop repeats the input process three times.
    // i starts from 0 and continues until i becomes equal to n.
    for (int i = 0; i < n; i++) {

        // Display the current student number.
        // i + 1 is used because student numbering starts from 1.
        printf("\nStudent %d:\n", i + 1);


        // Ask the user to enter the student's roll number
        printf("Enter Roll Number: ");

        // scanf() reads an integer entered by the user.
        // &rollNo provides the memory address where the value is stored.
        scanf("%d", &rollNo);


        // Ask the user to enter the student's name
        printf("Enter Name: ");

        // scanf() reads the student's name.
        // %49s limits input to 49 characters to avoid buffer overflow.
        scanf("%49s", name);


        // Ask the user to enter the student's marks
        printf("Enter Marks: ");

        // scanf() reads a floating-point value.
        // &marks provides the memory address to store the entered value.
        scanf("%f", &marks);


        // --------------------------------------------------
        // STEP 3: WRITE STUDENT DETAILS INTO THE FILE
        // --------------------------------------------------

        // fprintf() writes formatted information directly into the file.
        // %d represents an integer (roll number).
        // %s represents a string (student name).
        // %.2f represents marks with two decimal places.
        // \n moves the next student's record to a new line.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);

    }  // End of for loop


    // --------------------------------------------------
    // STEP 4: CLOSE THE FILE AFTER WRITING
    // --------------------------------------------------

    // fclose() closes the file after all student records are written.
    // It ensures that buffered data is properly saved.
    fclose(file);


    // Display a success message after writing all records
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n");


    // --------------------------------------------------
    // STEP 5: OPEN THE SAME FILE IN READ MODE
    // --------------------------------------------------

    // fopen() opens the existing file in read mode.
    // "r" allows the program to read the saved information.
    file = fopen("class_records.txt", "r");


    // Check whether the file was opened successfully for reading
    if (file == NULL) {

        // Display an error message if the file cannot be opened
        printf("Error opening file for reading!\n");

        return 1;  // Terminate the program if reading is not possible
    }


    // --------------------------------------------------
    // STEP 6: READ AND DISPLAY ALL STUDENT RECORDS
    // --------------------------------------------------

    // Display a heading before showing the saved records
    printf("\n--- Reading Records from class_records.txt ---\n");


    // Declare a character array to temporarily store each line
    // read from the file.
    char buffer[150];


    // fgets() reads one line at a time from the file.
    // sizeof(buffer) specifies the maximum number of characters to read.
    // The loop continues until fgets() returns NULL (end of file or error).
    while (fgets(buffer, sizeof(buffer), file) != NULL) {

        // printf() displays the line read from the file on the terminal.
        printf("%s", buffer);

    }  // End of while loop


    // --------------------------------------------------
    // STEP 7: CLOSE THE FILE AFTER READING
    // --------------------------------------------------

    // Close the file after all records have been displayed.
    fclose(file);


    // Return 0 indicates that the program executed successfully
    return 0;

}  // End of main() function
