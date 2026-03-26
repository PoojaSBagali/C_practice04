/*Question 4: Write a program as explained below.
	Create a program which stores the following details about the students in a class.
	Get the number of students in the class first then get each student details as given below:
		(i)Name (Read using scanf)
		(ii)Subject1 marks (Read using scanf)
		(iii)Subject2 marks (Read using scanf)
		(iv)Subject3 marks (Read using scanf)
		(v)Total (Sum of marks of subject 1, 2 and 3)
		(vi)Average (Average of marks)
		
		*/

#include <stdio.h>

struct student {
    char name[100];
    float marks[10];
    float total;
    float avg;
};

void readStudent(struct student *s, int subjects) {
    printf("\nEnter name: ");
    scanf("%s", s->name);

    s->total = 0;

    for (int i = 0; i < subjects; i++) {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%f", &s->marks[i]);
        s->total += s->marks[i];
    }

    s->avg = s->total / subjects;
}

void printStudent(struct student s, int subjects) {
    printf("\n------------------------------------------------------------\n");

    printf("%-12s", "Name");
    for (int i = 1; i <= subjects; i++)
        printf("%-10s", "Sub");
    printf("%-10s%-10s\n", "Total", "Average");

    printf("------------------------------------------------------------\n");

    printf("%-12s", s.name);
    for (int i = 0; i < subjects; i++)
        printf("%-10.2f", s.marks[i]);

    printf("%-10.2f%-10.2f\n", s.total, s.avg);

    printf("------------------------------------------------------------\n");
}

void printAll(struct student st[], int n, int subjects) {
    printf("\n------------------------------------------------------------\n");

    printf("%-12s", "Name");
    for (int i = 1; i <= subjects; i++)
        printf("%-10s", "Sub");
    printf("%-10s%-10s\n", "Total", "Average");

    printf("------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-12s", st[i].name);

        for (int j = 0; j < subjects; j++)
            printf("%-10.2f", st[i].marks[j]);

        printf("%-10.2f%-10.2f\n", st[i].total, st[i].avg);
    }

    printf("------------------------------------------------------------\n");
}

int main() {
    int n, subjects, choice;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter number of subjects: ");
    scanf("%d", &subjects);

    struct student st[n];

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for student %d ---\n", i + 1);
        readStudent(&st[i], subjects);
    }

    do {
        printf("\n1. Print individual student");
        printf("\n2. Print all students");
        printf("\n3. Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            int x;
            printf("Enter student number (1-%d): ", n);
            scanf("%d", &x);

            if (x >= 1 && x <= n)
                printStudent(st[x - 1], subjects);
            else
                printf("Invalid student number\n");
        }
        else if (choice == 2) {
            printAll(st, n, subjects);
        }

    } while (choice != 3);

    return 0;
}
