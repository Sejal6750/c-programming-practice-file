#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to define student record
struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student *ptr = NULL; // Main pointer for memory management
    int n, extra, total;

    printf("--- Dynamic Student Database (Pointer Management) ---\n\n");

    // 1. INITIAL ALLOCATION (Role of malloc)
    printf("Enter the number of students to register initially: ");
    scanf("%d", &n);

    ptr = (struct Student*)malloc(n * sizeof(struct Student));

    if (ptr == NULL) {
        printf("Memory Allocation Failed! Exiting...\n");
        return 1;
    }

    printf("\nMemory allocated successfully at address: %p\n", (void*)ptr);

    // Taking Data Input
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("ID: ");
        scanf("%d", &(ptr + i)->id); // Using pointer arithmetic
        printf("Name: ");
        scanf("%s", (ptr + i)->name);
        printf("Marks: ");
        scanf("%f", &(ptr + i)->marks);
    }

    // 2. RESIZING MEMORY (Role of realloc)
    printf("\nDo you want to add more students? Enter count (0 if none): ");
    scanf("%d", &extra);

    if (extra > 0) {
        total = n + extra;
        // realloc handles memory expansion or relocation
        ptr = (struct Student*)realloc(ptr, total * sizeof(struct Student));

        if (ptr == NULL) {
            printf("Reallocation Failed!\n");
            return 1;
        }

        printf("Memory expanded. New base address: %p\n", (void*)ptr);

        for (int i = n; i < total; i++) {
            printf("\nEnter details for New Student %d:\n", i + 1);
            printf("ID: ");
            scanf("%d", &(ptr + i)->id);
            printf("Name: ");
            scanf("%s", (ptr + i)->name);
            printf("Marks: ");
            scanf("%f", &(ptr + i)->marks);
        }
    } else {
        total = n;
    }

    // 3. DISPLAYING DATA (Accessing memory via pointers)
    printf("\n--- Final Student Records ---\n");
    printf("ID\tName\t\tMarks\tMemory Address\n");
    printf("--------------------------------------------------\n");
    for (int i = 0; i < total; i++) {
        printf("%d\t%-10s\t%.2f\t%p\n", 
               (ptr + i)->id, (ptr + i)->name, (ptr + i)->marks, (void*)(ptr + i));
    }

    // 4. CLEANUP (Role of free)
    // Very important to prevent Memory Leaks
    free(ptr);
    ptr = NULL; // Avoiding Dangling Pointer

    printf("\nMemory successfully released. Database Closed.\n");

    return 0;
}