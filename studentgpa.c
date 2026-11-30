#include <stdio.h>
#include <stdlib.h>

struct Student {
    int Roll_No;
    int Semester;
    float SGPA;
};
int main() {
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);
    // Dynamically allocate memory for n students
    struct Student *students = (struct Student *)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    // Input student details
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &students[i].Roll_No);
        printf("Semester: ");
        scanf("%d", &students[i].Semester);
        printf("SGPA: ");
        scanf("%f", &students[i].SGPA);
    }
    // Display student details in a meaningful way
    printf("%-10s %-10s %-6s\n", "Roll No", "Semester", "SGPA");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-10d %-6.2f\n", students[i].Roll_No, students[i].Semester, students[i].SGPA);
    }
    free(students);
    return 0;
}
