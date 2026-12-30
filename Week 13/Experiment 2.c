#include <stdio.h>

int main() {
    struct Student {
        int rollNo;
        char name[50];
        float marks;
    };

    int n, i;
    float passMarks = 35.0; 

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student catalogue[n];
    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &catalogue[i].rollNo);
        
        printf("Name: ");
        scanf(" %[^\n]", catalogue[i].name); 
        
        printf("Marks (out of 100): ");
        scanf("%f", &catalogue[i].marks);
    }

    printf("\n--- List of Failed Students (Marks < %.2f) ---\n", passMarks);
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("-----------------------------------------------\n");

    int failCount = 0;
    for (i = 0; i < n; i++) {
        if (catalogue[i].marks < passMarks) {
            printf("%-10d %-25s %-10.2f\n", catalogue[i].rollNo, catalogue[i].name, catalogue[i].marks);
            failCount++;
        }
    }

    if (failCount == 0) {
        printf("No failed students found.\n");
    }

    return 0;
}
output
Enter the total number of students: 3

--- Enter details for Student 1 ---
Roll Number: 101
Name (first name): Rahul
Marks (out of 100): 78.5

--- Enter details for Student 2 ---
Roll Number: 102
Name (first name): Priya
Marks (out of 100): 28.0

--- Enter details for Student 3 ---
Roll Number: 103
Name (first name): Kiran
Marks (out of 100):32.5
Roll No         Name            Marks
102             Priya           28.00
103             Kiran           32.50
