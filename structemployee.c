#include <stdio.h>

struct Employee {
    int emp_id;
    char name[50];
    char designation[50];
    float basic_salary;
    float hra_per;
    float da_per;
    float gross_salary;
};

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    struct Employee emp[n];
    for (int i = 0; i < n; i++) {
        printf("Enter Employee ID: ");
        scanf("%d", &emp[i].emp_id);
        getchar(); 
        printf("Enter Name: ");
        fgets(emp[i].name, sizeof(emp[i].name), stdin);
        // Remove trailing newline from fgets
        for (int j = 0; emp[i].name[j] != '\0'; j++) {
            if (emp[i].name[j] == '\n') {
                emp[i].name[j] = '\0';
                break;
            }
        }

        printf("Enter Designation: ");
        fgets(emp[i].designation, sizeof(emp[i].designation), stdin);
        for (int j = 0; emp[i].designation[j] != '\0'; j++) {
            if (emp[i].designation[j] == '\n') {
                emp[i].designation[j] = '\0';
                break;
            }
        }

        printf("Enter Basic Salary: ");
        scanf("%f", &emp[i].basic_salary);

        printf("Enter HRA Percentage: ");
        scanf("%f", &emp[i].hra_per);

        printf("Enter DA Percentage: ");
        scanf("%f", &emp[i].da_per);

        // Calculate gross salary
        float hra_amount = (emp[i].hra_per / 100) * emp[i].basic_salary;
        float da_amount = (emp[i].da_per / 100) * emp[i].basic_salary;
        emp[i].gross_salary = emp[i].basic_salary + hra_amount + da_amount;
    }
    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %-20s %-15.2f %-15.2f\n", 
               emp[i].emp_id, 
               emp[i].name, 
               emp[i].designation, 
               emp[i].basic_salary, 
               emp[i].gross_salary);
    }
   
    return 0;
}
