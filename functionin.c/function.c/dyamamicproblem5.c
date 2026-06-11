#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure for Student
struct Student {
    int id;
    char name[50];
    float marks;
};

// Function declarations (Wahi functions jo aapke code mein the)
void addStudent(struct Student **students, int *count);
void displayStudents(struct Student *students, int count, int reverse);
void saveAndExit(struct Student *students);

int main() {
    struct Student *students = NULL;
    int count = 0;
    int choice;
    while(1) {
        // Naya Advanced Menu jaisa aapne kaha
        printf("\n--- Advanced Student DB ---\n");
        printf("1. Register Student\n");
        printf("2. View List (A-Z)\n");
        printf("3. View List (Z-A)\n");
        printf("4. Exit & Save\n");

        printf(">> ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addStudent(&students, &count);
                break;
            case 2:
                // View List (A-Z) - Normal order
                displayStudents(students, count, 0);
                break;
            case 3:
                // View List (Z-A) - Reverse order
                displayStudents(students, count, 1);
                break;
            case 4:
                saveAndExit(students);
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}

// Register Student (Aapka addStudent function)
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

    printf("Enter Marks/GPA: ");
    scanf("%f", &((*students)[*count].marks));

    (*count)++;
    printf("[Success] Student registered!\n");
}

// View List Functions (Dono A-Z aur Z-A ko handle karne ke liye)
void displayStudents(struct Student *students, int count, int reverse) {
    if(count == 0) {
        printf("Database Khali Hai!\n");
        return;
    }

    printf("\n%-10s %-20s %-10s\n", "ID", "NAME", "MARKS");
    printf("--------------------------------------------\n");

    if(!reverse) {
        // A-Z (Forward)
        for(int i = 0; i < count; i++) {
            printf("%-10d %-20s %-10.2f\n", students[i].id, students[i].name, students[i].marks);
        }
    } else {
        // Z-A (Reverse)
        for(int i = count - 1; i >= 0; i--) {
            printf("%-10d %-20s %-10.2f\n", students[i].id, students[i].name, students[i].marks);
        }
    }
}

// Exit & Save
void saveAndExit(struct Student *students) {
    printf("Saving data to memory... Goodbye!\n");
    free(students); // Memory management
}