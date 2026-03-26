/*Question 2 : Write a program to store the names and scores of 5 students in a structure array. 
Sort the structure array in descending order of scores. Display the top 3 scores.*/

#include <stdio.h>

struct student {
    char name[100];
    int s1;
    int s2;
    int s3;
    float avg;
};

int main() {
    struct student st[5], temp;

    // Input for 5 students
    for(int i = 0; i < 5; i++) {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", st[i].name);

        printf("Enter 3 subject marks: ");
        scanf("%d %d %d", &st[i].s1, &st[i].s2, &st[i].s3);

        st[i].avg = (st[i].s1 + st[i].s2 + st[i].s3) / 3.0;
    }

    // Sorting in descending order based on avg
    for(int i = 0; i < 5; i++) {
        for(int j = i + 1; j < 5; j++) {
            if(st[i].avg < st[j].avg) {
                temp = st[i];
                st[i] = st[j];
                st[j] = temp;
            }
        }
    }

    // Display top 3 students in table form
    printf("\n---------------------------------------------\n");
    printf("Rank\tName\t\tScore\n");
    printf("---------------------------------------------\n");
    
    for(int i = 0; i < 3; i++) {
        printf("%d\t%-10s\t%.2f\n", i + 1, st[i].name, st[i].avg);
    }
    
    printf("---------------------------------------------\n");


    return 0;
}
