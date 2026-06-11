#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for Student
struct Student {
    int id;
    char name[50];
    float marks;
};

// Function declarations
void addStudent(struct Student **students, int *count);
void displayStudents(struct Student *students, int count);
void searchStudent(struct Student *students, int count);
void updateStudent(struct Student *students, int count);
void deleteStudent(struct Student **students, int *count);
void sortStudents(struct Student *students, int count);

int main() {
    struct Student *students = NULL;
    int count = 0;
    int choice;

    while(1) {
        printf("\n===== STUDENT DATABASE SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Update Student\n");
        printf("5. Delete Student\n");
        printf("6. Sort by Marks\n");
        printf("7. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addStudent(&students, &count);
                break;
            case 2:
                displayStudents(students, count);
                break;
            case 3:
                searchStudent(students, count);
                break;
            case 4:
                updateStudent(students, count);
                break;
            case 5:
                deleteStudent(&students, &count);
                break;
            case 6:
                sortStudents(students, count);
                break;
            case 7:
                free(students);
                printf("Memory freed. Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
}

// Add Student
void addStudent(struct Student **students, int *count) {
    *students = (struct Student *)realloc(*students, (*count + 1) * sizeof(struct Student));

    if(*students == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter ID: ");
    scanf("%d", &((*students)[*count].id));

    printf("Enter Name: ");
    scanf(" %[^\n]", (*students)[*count].name);

    printf("Enter Marks: ");
    scanf("%f", &((*students)[*count].marks));

    (*count)++;
    printf("Student added successfully!\n");
}

// Display Students
void displayStudents(struct Student *students, int count) {
    if(count == 0) {
        printf("No students found!\n");
        return;
    }

    printf("\n===== STUDENT LIST =====\n");
    for(int i = 0; i < count; i++) {
        printf("ID: %d\n", students[i].id);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n", students[i].marks);
        printf("------------------------\n");
    }
}

// Search Student
void searchStudent(struct Student *students, int count) {
    int id, found = 0;

    printf("Enter ID to search: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++) {
        if(students[i].id == id) {
            printf("\nStudent Found!\n");
            printf("Name: %s\n", students[i].name);
            printf("Marks: %.2f\n", students[i].marks);
            found = 1;
            break;
        }
    }

    if(!found) printf("Student not found!\n");
}

// Update Student
void updateStudent(struct Student *students, int count) {
    int id, found = 0;

    printf("Enter ID to update: ");
    scanf("%d", &id);

    for(int i = 0; i < count; i++) {
        if(students[i].id == id) {
            printf("Enter new name: ");
            scanf(" %[^\n]", students[i].name);

            printf("Enter new marks: ");
            scanf("%f", &students[i].marks);

            printf("Updated successfully!\n");
            found = 1;
            break;
        }
    }

    if(!found) printf("Student not found!\n");
}

// Delete Student
void deleteStudent(struct Student **students, int *count) {
    int id, found = 0;

    printf("Enter ID to delete: ");
    scanf("%d", &id);

    for(int i = 0; i < *count; i++) {
        if((*students)[i].id == id) {
            for(int j = i; j < *count - 1; j++) {
                (*students)[j] = (*students)[j + 1];
            }

            (*count)--;

            *students = (struct Student *)realloc(*students, (*count) * sizeof(struct Student));

            printf("Student deleted successfully!\n");
            found = 1;
            break;
        }
    }

    if(!found) printf("Student not found!\n");
}

// Sort Students by Marks
void sortStudents(struct Student *students, int count) {
    struct Student temp;

    for(int i = 0; i < count - 1; i++) {
        for(int j = i + 1; j < count; j++) {
            if(students[i].marks < students[j].marks) {
                temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }

    printf("Students sorted by marks (descending).\n");
}