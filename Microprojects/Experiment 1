#include <stdio.h>
#include <time.h>
int isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int getDaysInMonth(int month, int year) {
    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && isLeapYear(year)) {
        return 29;
    }
    return daysInMonth[month - 1];
}

int main() {
    int birthDay, birthMonth, birthYear;
    int currDay, currMonth, currYear;

    // 1. Fetch the current date from the system
    time_t t = time(NULL);
    struct tm *tm_info = localtime(&t);

    currDay = tm_info->tm_mday;
    currMonth = tm_info->tm_mon + 1;      // tm_mon is 0-indexed (0 to 11)
    currYear = tm_info->tm_year + 1900;   // tm_year is years since 1900

    printf("Current System Date: %02d/%02d/%d\n\n", currDay, currMonth, currYear);

    // 2. Get Date of Birth from the user
    printf("Enter your Date of Birth (DD MM YYYY): ");
    if (scanf("%d %d %d", &birthDay, &birthMonth, &birthYear) != 3) {
        printf("Invalid input format! Please enter numbers only.\n");
        return 1;
    }

    // 3. Validate the Date of Birth
    if (birthYear < 1 || birthMonth < 1 || birthMonth > 12 || 
        birthDay < 1 || birthDay > getDaysInMonth(birthMonth, birthYear)) {
        printf("Error: Invalid Date of Birth entered!\n");
        return 1;
    }

    // 4. Check if the Date of Birth is in the future
    if (birthYear > currYear || 
       (birthYear == currYear && birthMonth > currMonth) || 
       (birthYear == currYear && birthMonth == currMonth && birthDay > currDay)) {
        printf("Error: Date of Birth cannot be in the future!\n");
        return 1;
    }

    // 5. Calculate exact age
    int ageDay = currDay;
    int ageMonth = currMonth;
    int ageYear = currYear;

    // If birth day is greater than current day, borrow days from the previous month
    if (birthDay > ageDay) {
        int prevMonth = (ageMonth == 1) ? 12 : ageMonth - 1;
        int prevYear = (ageMonth == 1) ? ageYear - 1 : ageYear;
        ageDay += getDaysInMonth(prevMonth, prevYear);
        ageMonth -= 1;
    }

    // If birth month is greater than current month, borrow 12 months from the current year
    if (birthMonth > ageMonth) {
        ageYear -= 1;
        ageMonth += 12;
    }

    int finalDays = ageDay - birthDay;
    int finalMonths = ageMonth - birthMonth;
    int finalYears = ageYear - birthYear;

    // 6. Display the output
    printf("\nExact Age: %d Years, %d Months, and %d Days\n", finalYears, finalMonths, finalDays);

    if (finalDays == 0 && finalMonths == 0) {
        printf("Happy Birthday!\n");
    }

    return 0;
}
output
Current System Date: 30/12/2026
Current System Date: 30/12/2026

Enter your Date of Birth (DD MM YYYY): 29 02 2004

Exact Age: 22 Years, 10 Months, and 1 Days

Enter your Date of Birth (DD MM YYYY): 15 08 2005

Exact Age: 21 Years, 4 Months, and 15 Days
Current System Date: 30/12/2026

Enter your Date of Birth (DD MM YYYY): 29 02 2005
Error: Invalid Date of Birth entered!
Current System Date: 30/12/2026

Enter your Date of Birth (DD MM YYYY): 01 01 2027
Error: Date of Birth cannot be in the future!
Current System Date: 30/12/2026

Enter your Date of Birth (DD MM YYYY): 30 12 2000

Exact Age: 26 Years, 0 Months, and 0 Days
Happy Birthday!
