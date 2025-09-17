/*Write a program to create a structure to store the information of n number of Employees. Employee’s
information includes data members: Emp-id, Name, Designation, basic_salary, hra%, da%. Display the
information of employees with gross salary. Use array of structure.*/
#include <stdio.h>
#include <string.h>

struct Employee {
    int empId;
    char name[50];
    char designation[50];
    float basicSalary;
    float hraPercentage;
    float daPercentage;
};

// Function to calculate gross salary
float calculateGrossSalary(struct Employee emp) {
    float hra = emp.basicSalary * (emp.hraPercentage / 100);
    float da = emp.basicSalary * (emp.daPercentage / 100);
    float grossSalary = emp.basicSalary + hra + da;
    return grossSalary;
}

int main() {
    int n;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    struct Employee employees[n];

    // Input employee information
    for (int i = 0; i < n; i++) {
        printf("Enter details for Employee %d:\n", i + 1);
        printf("Emp-id: ");
        scanf("%d", &employees[i].empId);
        printf("Name: ");
        scanf("%s", employees[i].name);
        printf("Designation: ");
        scanf("%s", employees[i].designation);
        printf("Basic Salary: ");
        scanf("%f", &employees[i].basicSalary);
        printf("HRA Percentage: ");
        scanf("%f", &employees[i].hraPercentage);
        printf("DA Percentage: ");
        scanf("%f", &employees[i].daPercentage);
        printf("\n");
    }

    // Display employee information with gross salary
    printf("Employee Information with Gross Salary:\n");
    for (int i = 0; i < n; i++) {
        float grossSalary = calculateGrossSalary(employees[i]);
        printf("Emp-id: %d\n", employees[i].empId);
        printf("Name: %s\n", employees[i].name);
        printf("Designation: %s\n", employees[i].designation);
        printf("Gross Salary: %.2f\n", grossSalary);
        printf("\n");
    }

    return 0;
}
