/*Question 3 : Write a program to store the names and scores of 3 employees in an array of structure. 
Output the name of employee with highest salary.*/


#include <stdio.h>

struct employee {
    char name[100];
    float score;
    float salary;
};

int main() {
    struct employee emp[3];
    float maxSalary = 0;

    for(int i = 0; i < 3; i++) {
        printf("\nEnter name of employee %d: ", i + 1);
        scanf("%s", emp[i].name);

        printf("Enter score: ");
        scanf("%f", &emp[i].score);

        emp[i].salary = emp[i].score * 100;

        if(emp[i].salary > maxSalary)
            maxSalary = emp[i].salary;
    }

    printf("\n-------------------------------------------------\n");
    printf(" Employee/Employees With Highest Salary\n", maxSalary);
    printf("-------------------------------------------------\n");
    printf("Name\t\tScore\t\tSalary\n");
    printf("-------------------------------------------------\n");

    for(int i = 0; i < 3; i++) {
        if(emp[i].salary == maxSalary) {
            printf("%-10s\t%.2f\t\t%.2f\n",
                   emp[i].name,
                   emp[i].score,
                   emp[i].salary);
        }
    }

    printf("-------------------------------------------------\n");

    return 0;
}
