#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STUDENTS 100
#define FILE_NAME "students.dat"

// Structure to represent a student
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

// Function prototypes
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();

int main() {
    int choice;

    while (1) {
        printf("\n========================================\n");
        printf("    STUDENT RECORD MANAGEMENT SYSTEM    \n");
        printf("========================================\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Search Student Record\n");
        printf("4. Update Student Record\n");
        printf("5. Exit\n");
        printf("----------------------------------------\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                displayStudents();
                break;
            case 3:
                searchStudent();
                break;
            case 4:
                updateStudent();
                break;
            case 5:
                printf("\nExiting program. Goodbye!\n");
                exit(0);
            default:
                printf("\nInvalid choice! Please select between 1 and 5.\n");
        }
    }

    return 0;
}

// 1. Add student records using an array of structures and write to binary file
void addStudent() {
    FILE *fp;
    struct Student students[MAX_STUDENTS];
    int n, i;

    printf("\nHow many students do you want to add? ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students!\n");
        return;
    }

    // Open binary file in append mode
    fp = fopen(FILE_NAME, "ab");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("\n--- Enter Details for Student %d ---\n", i + 1);
        printf("Roll Number : ");
        scanf("%d", &students[i].rollNo);
        
        // Clear input buffer before reading string
        while (getchar() != '\n'); 
        
        printf("Name        : ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0'; // Remove trailing newline

        printf("Marks       : ");
        scanf("%f", &students[i].marks);
    }

    // Write the entire array of structures into the binary file at once
    fwrite(students, sizeof(struct Student), n, fp);
    fclose(fp);

    printf("\n%d record(s) saved successfully!\n", n);
}

// 2. Read records from binary file into an array of structures and display them
void displayStudents() {
    FILE *fp;
    struct Student students[MAX_STUDENTS];
    int count = 0, i;

    fp = fopen(FILE_NAME, "rb");
    if (fp == NULL) {
        printf("\nNo records found! Please add student records first.\n");
        return;
    }

    // Read all structures from file into the array
    count = fread(students, sizeof(struct Student), MAX_STUDENTS, fp);
    fclose(fp);

    if (count == 0) {
        printf("\nThe file is empty.\n");
        return;
    }

    printf("\n--------------------------------------------------\n");
    printf("%-12s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("--------------------------------------------------\n");

    for (i = 0; i < count; i++) {
        printf("%-12d %-25s %-10.2f\n", 
               students[i].rollNo, 
               students[i].name, 
               students[i].marks);
    }
    printf("--------------------------------------------------\n");
}

// 3. Search for a specific student by Roll Number
void searchStudent() {
    FILE *fp;
    struct Student students[MAX_STUDENTS];
    int count = 0, searchRoll, found = 0, i;

    fp = fopen(FILE_NAME, "rb");
    if (fp == NULL) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &searchRoll);

    count = fread(students, sizeof(struct Student), MAX_STUDENTS, fp);
    fclose(fp);

    for (i = 0; i < count; i++) {
        if (students[i].rollNo == searchRoll) {
            printf("\n--- Record Found ---\n");
            printf("Roll Number : %d\n", students[i].rollNo);
            printf("Name        : %s\n", students[i].name);
            printf("Marks       : %.2f\n", students[i].marks);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nStudent with Roll Number %d not found.\n", searchRoll);
    }
}

// 4. Update an existing student's record in the binary file
void updateStudent() {
    FILE *fp;
    struct Student students[MAX_STUDENTS];
    int count = 0, updateRoll, found = 0, i;

    // Open in read+write binary mode ("rb+")
    fp = fopen(FILE_NAME, "rb+");
    if (fp == NULL) {
        printf("\nNo records found!\n");
        return;
    }

    printf("\nEnter Roll Number to update: ");
    scanf("%d", &updateRoll);

    count = fread(students, sizeof(struct Student), MAX_STUDENTS, fp);

    for (i = 0; i < count; i++) {
        if (students[i].rollNo == updateRoll) {
            printf("\nCurrent Name : %s | Current Marks : %.2f\n", 
                   students[i].name, students[i].marks);

            while (getchar() != '\n'); // Clear input buffer

            printf("Enter New Name  : ");
            fgets(students[i].name, sizeof(students[i].name), stdin);
            students[i].name[strcspn(students[i].name, "\n")] = '\0';

            printf("Enter New Marks : ");
            scanf("%f", &students[i].marks);

            // Move file pointer back to the exact byte position of this record
            fseek(fp, i * sizeof(struct Student), SEEK_SET);
            
            // Overwrite the updated structure into the binary file
            fwrite(&students[i], sizeof(struct Student), 1, fp);
            
            found = 1;
            printf("\nRecord updated successfully!\n");
            break;
        }
    }

    fclose(fp);

    if (!found) {
        printf("\nStudent with Roll Number %d not found.\n", updateRoll);
    }
}
output
========================================
    STUDENT RECORD MANAGEMENT SYSTEM    
========================================
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Update Student Record
5. Exit
----------------------------------------
Enter your choice (1-5): 1

How many students do you want to add? 2

--- Enter Details for Student 1 ---
Roll Number : 101
Name        : Karthikeya Rao
Marks       : 88.5

--- Enter Details for Student 2 ---
Roll Number : 102
Name        : Ananya Sharma
Marks       : 92.0

2 record(s) saved successfully!

========================================
    STUDENT RECORD MANAGEMENT SYSTEM    
========================================
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Update Student Record
5. Exit
----------------------------------------
Enter your choice (1-5): 2

--------------------------------------------------
Roll No      Name                      Marks     
--------------------------------------------------
101          Karthikeya Rao            88.50     
102          Ananya Sharma             92.00     
--------------------------------------------------

========================================
    STUDENT RECORD MANAGEMENT SYSTEM    
========================================
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Update Student Record
5. Exit
----------------------------------------
Enter your choice (1-5): 3

Enter Roll Number to search: 102

--- Record Found ---
Roll Number : 102
Name        : Ananya Sharma
Marks       : 92.00

========================================
    STUDENT RECORD MANAGEMENT SYSTEM    
========================================
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Update Student Record
5. Exit
----------------------------------------
Enter your choice (1-5): 4

Enter Roll Number to update: 101

Current Name : Karthikeya Rao | Current Marks : 88.50
Enter New Name  : Karthikeya Rao
Enter New Marks : 91.0

Record updated successfully!

========================================
    STUDENT RECORD MANAGEMENT SYSTEM    
========================================
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Update Student Record
5. Exit
----------------------------------------
Enter your choice (1-5): 2

--------------------------------------------------
Roll No      Name                      Marks     
--------------------------------------------------
101          Karthikeya Rao            91.00     
102          Ananya Sharma             92.00     
--------------------------------------------------

========================================
    STUDENT RECORD MANAGEMENT SYSTEM    
========================================
1. Add Student Record
2. Display All Records
3. Search Student Record
4. Update Student Record
5. Exit
----------------------------------------
Enter your choice (1-5): 5

Exiting program. 
