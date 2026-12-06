#include <stdio.h>

#define MAX_STUDENTS 100

struct Student {
    int id;
    char name[50];
    int marks;
    char grade;
};

char calculateGrade(int marks) {
    if (marks >= 75)
        return 'A';
    else if (marks >= 65)
        return 'B';
    else if (marks >= 50)
        return 'C';
    else
        return 'F';
}

int main() {
    struct Student students[MAX_STUDENTS];
    int count = 0;
    int choice;
    int searchID;
    int found;
    int i;

    do {
        printf("\n=================================\n");
        printf("   STUDENT GRADE MANAGEMENT\n");
        printf("=================================\n");

        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice) {

            case 1:
                if (count >= MAX_STUDENTS) {
                    printf("Student list is full.\n");
                    break;
                }

                printf("Enter Student ID: ");
                scanf("%d", &students[count].id);

                printf("Enter Student Name: ");
                scanf(" %49[^\n]", students[count].name);

                printf("Enter Marks (0-100): ");
                scanf("%d", &students[count].marks);

                if (students[count].marks < 0 ||
                    students[count].marks > 100) {
                    printf("Invalid marks! Enter marks from 0 to 100.\n");
                    break;
                }

                students[count].grade =
                    calculateGrade(students[count].marks);

                count++;

                printf("\nStudent Added Successfully!\n");
                break;

            case 2:
                if (count == 0) {
                    printf("\nNo students added yet.\n");
                } else {
                    printf("\n========== STUDENT LIST ==========\n");

                    for (i = 0; i < count; i++) {
                        printf("\nStudent %d\n", i + 1);
                        printf("ID: %d\n", students[i].id);
                        printf("Name: %s\n", students[i].name);
                        printf("Marks: %d\n", students[i].marks);
                        printf("Grade: %c\n", students[i].grade);
                    }
                }
                break;

            case 3:
                printf("Enter Student ID to search: ");
                scanf("%d", &searchID);

                found = 0;

                for (i = 0; i < count; i++) {
                    if (students[i].id == searchID) {
                        printf("\nStudent Found!\n");
                        printf("ID: %d\n", students[i].id);
                        printf("Name: %s\n", students[i].name);
                        printf("Marks: %d\n", students[i].marks);
                        printf("Grade: %c\n", students[i].grade);

                        found = 1;
                        break;
                    }
                }

                if (found == 0) {
                    printf("\nStudent not found.\n");
                }
                break;

            case 4:
                printf("\nExiting program...\n");
                break;

            default:
                printf("\nInvalid choice. Try again.\n");
        }

    } while (choice != 4);

    return 0;
}