#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

void addStudent() {
    FILE *fp = fopen("students.txt", "a");
    if (!fp) {
        printf("Error opening file!\n");
        return;
    }
    struct Student s;
    printf("Enter Roll Number: ");
    scanf("%d", &s.roll);
    getchar(); // clear newline
    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';
    printf("Enter Marks: ");
    scanf("%f", &s.marks);

    fprintf(fp, "%d|%s|%.2f\n", s.roll, s.name, s.marks);
    fclose(fp);
    printf("Student record added successfully!\n");
}

void viewStudents() {
    FILE *fp = fopen("students.txt", "r");
    if (!fp) {
        printf("No records found yet.\n");
        return;
    }
    struct Student s;
    printf("\n--- Student Records ---\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    printf("-----------------------------------------------\n");
    while (fscanf(fp, "%d|%49[^|]|%f\n", &s.roll, s.name, &s.marks) == 3) {
        printf("%-10d %-25s %-10.2f\n", s.roll, s.name, s.marks);
    }
    fclose(fp);
}

void searchStudent() {
    FILE *fp = fopen("students.txt", "r");
    if (!fp) {
        printf("No records found yet.\n");
        return;
    }
    int target, found = 0;
    printf("Enter Roll Number to search: ");
    scanf("%d", &target);

    struct Student s;
    while (fscanf(fp, "%d|%49[^|]|%f\n", &s.roll, s.name, &s.marks) == 3) {
        if (s.roll == target) {
            printf("\nRecord Found:\nRoll No: %d\nName: %s\nMarks: %.2f\n", s.roll, s.name, s.marks);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Student with Roll No %d not found.\n", target);
    }
    fclose(fp);
}

int main() {
    int choice;
    while (1) {
        printf("\n=== Student Record Management System ===\n");
        printf("1. Add Student\n2. View All Students\n3. Search by Roll No\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: printf("Exiting...\n"); return 0;
            default: printf("Invalid choice! Try again.\n");
        }
    }
}
