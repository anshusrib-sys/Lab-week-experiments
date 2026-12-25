#include <stdio.h>
struct Student {
    char name[50];
    int rollNo;
    float marks[5];
    float total;
    float average;
};

int main() {
    int n, i, j;
    float classTotal = 0.0, classAverage = 0.0;

    printf("Enter the number of students (N): ");
    scanf("%d", &n);
    struct Student s[n];
    for (i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);
        
        printf("Enter Roll Number: ");
        scanf("%d", &s[i].rollNo);
        
        printf("Enter Name: ");
        scanf(" %[^\n]", s[i].name); 

        s[i].total = 0.0;
        printf("Enter marks for 5 subjects:\n");
        for (j = 0; j < 5; j++) {
            printf("  Subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / 5.0;
        classTotal += s[i].average;
    }

    if (n > 0) {
        classAverage = classTotal / n;
    }

    printf("\n=========================================================\n");
    printf("Roll No\t\tName\t\tTotal\t\tAverage\n");
    printf("=========================================================\n");
    
    for (i = 0; i < n; i++) {
        printf("%d\t\t%s\t\t%.2f\t\t%.2f\n", 
               s[i].rollNo, s[i].name, s[i].total, s[i].average);
    }
    
    printf("=========================================================\n");
    printf("Overall Average of %d Students: %.2f\n", n, classAverage);

    return 0;
}
output
Enter the number of students (N): 2

--- Enter details for Student 1 ---
Enter Roll Number: 101
Enter Name: Ravi Kumar
Enter marks for 5 subjects:
  Subject 1: 85
  Subject 2: 90
  Subject 3: 78
  Subject 4: 88
  Subject 5: 92

--- Enter details for Student 2 ---
Enter Roll Number: 102
Enter Name: Sneha Reddy
Enter marks for 5 subjects:
  Subject 1: 91
  Subject 2: 84
  Subject 3: 89
  Subject 4: 95
  Subject 5: 87

=========================================================
Roll No         Name            Total           Average
=========================================================
101             Ravi Kumar      433.00          86.60
102             Sneha Reddy     446.00          89.20
=========================================================
Overall Average of 2 Students: 87.90
