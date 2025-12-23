#include <stdio.h>

int main() {
    int roll;
    char name[50];
    int m1, m2, m3, m4, m5;
    int total;
    float average;
    char grade;

    // Input student details
    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter marks of 5 subjects:\n");
    scanf("%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5);

    // Calculate total and average
    total = m1 + m2 + m3 + m4 + m5;
    average = total / 5.0;

    // Grade calculation
    if (average >= 90)
        grade = 'A';
    else if (average >= 75)
        grade = 'B';
    else if (average >= 60)
        grade = 'C';
    else if (average >= 40)
        grade = 'D';
    else
        grade = 'F';

    // Display grade sheet
    printf("\n--- Student Grade Sheet ---\n");
    printf("Roll Number : %d\n", roll);
    printf("Name        : %s\n", name);
    printf("Total Marks : %d\n", total);
    printf("Average     : %.2f\n", average);
    printf("Grade       : %c\n", grade);

    return 0;
}
