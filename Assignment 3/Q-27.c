#include <stdio.h>

#define STUDENTS 10
#define SUBJECTS 6

struct Student {
    int rollNo;
    char name[50];
    int marks[SUBJECTS];
    int total;
};

void readStudents(struct Student students[], int n) {
    for (int i = 0; i < n; i++) {
        students[i].total = 0;

        printf("\nStudent %d\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &students[i].rollNo);

        printf("Enter name: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Enter marks in %d subjects: ", SUBJECTS);
        for (int j = 0; j < SUBJECTS; j++) {
            scanf("%d", &students[i].marks[j]);
            students[i].total += students[i].marks[j];
        }
    }
}

void displayAbove500(const struct Student students[], int n) {
    int found = 0;

    printf("\nStudents with total marks greater than 500:\n");

    for (int i = 0; i < n; i++) {
        if (students[i].total > 500) {
            printf("Roll No: %d, Name: %s, Total Marks: %d\n",
                   students[i].rollNo,
                   students[i].name,
                   students[i].total);
            found = 1;
        }
    }

    if (!found) {
        printf("No students scored more than 500.\n");
    }
}

int main(void) {
    struct Student students[STUDENTS];

    readStudents(students, STUDENTS);
    displayAbove500(students, STUDENTS);

    return 0;
}