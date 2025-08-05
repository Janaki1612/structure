//4, WAP to create a structure name employee that has name, salary, age and department as the 
//member. Assume appropriate type and size of member. Use this structure to read and display 
//records of 5 employee and find average salary and average age.
#include <stdio.h>

int main() {
    int i;
    struct employee {
        char name[50];
        int age;
        int salary;
        char department[20];
    };

    struct employee e[5];  // Array of 5 employee structures
    int total_age = 0, total_salary = 0;  // Variables to store total age and salary

    // Reading records of 5 employees
    for (i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Name: ");
        scanf(" %s", e[i].name);  

        printf("Age: ");
        scanf("%d", &e[i].age);

        printf("Salary: ");
        scanf("%d", &e[i].salary);

        printf("Department name: ");
        scanf(" %s", e[i].department);

        // Summing age and salary
        total_age += e[i].age;
        total_salary += e[i].salary;
    }

    // Displaying records of 5 employees
    printf("\n--- Employee Records ---\n");
    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Name: %s\n", e[i].name);
        printf("Age: %d\n", e[i].age);
        printf("Salary: %d\n", e[i].salary);
        printf("Department name: %s\n", e[i].department);
    }

    // Calculating and displaying average
    printf("\nAverage Age = %.2f\n", total_age / 5.0);
    printf("Average Salary = %.2f\n", total_salary / 5.0);

    return 0;
}

