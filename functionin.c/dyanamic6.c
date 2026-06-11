#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for College Student
struct Student {
    int id;
    char name[50];
    char department[30];
    int semester;
    float cgpa;
};

// Function declarations
void addStudent(struct Student **students, int *count);
void displayStudents(struct Student *students, int count);
void searchStudent(struct Student *students, int count);
void deleteStudent(struct Student **students, int *count);

int main() {
    struct Student *students = NULL;
    int count = 0, choice;

    while(1) {
        printf("\n===== COLLEGE STUDENT MANAGEMENT SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Delete Student\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addStudent(&students, &count); break;
            case 2: displayStudents(students, count); break;
            case 3: searchStudent(students, count); break;
            case 4: deleteStudent(&students, &count); break;
            case 5:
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

    printf("Enter Department: ");
    scanf(" %[^\n]", (*students)[*count].department);

    printf("Enter Semester: ");
    scanf("%d", &((*students)[*count].semester));

    printf("Enter CGPA: ");
    scanf("%f", &((*students)[*count].cgpa));

    (*count)++;
    printf("Student added successfully!\n");
}

// Display Students
    if(count == 0) {
        printf("No students found!\n");
        return;
    }

    printf("\nID\tName\tDept\tSem\tCGPA\n");
   
    for(int i = 0; i < count; i++) {
        printf("%d\t%s\t%s\t%d\t%.2f\n",
               students[i].id,
               students[i].name,
               students[i].department,
               students[i].semester,
               students[i].cgpa);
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
            printf("Name: %s\nDepartment: %s\nSemester: %d\nCGPA: %.2f\n",
                   students[i].name,
                   students[i].department,
                   students[i].semester,
                   students[i].cgpa);
            found = 1;
            break;
        }
    }

    if(!found) printf("Student not found!\n");
}

// Delete Student
 {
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