#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure with Double Pointers for Logic
typedef struct Student {
    int id;
    char name[50];
    float gpa;
    struct Student *next;
    struct Student *prev;
} Node;

Node *head = NULL;
Node *tail = NULL;

// Function: Memory management with error checking
Node* createNode(int id, char name[], float gpa) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        printf("[Fatal] Memory Allocation Failed!\n");
        return NULL;
    }
    newNode->id = id;
    newNode->gpa = gpa;
    strncpy(newNode->name, name, 49);
    newNode->next = newNode->prev = NULL;
    return newNode;
}

// Function: Smart Insertion (Sorted by ID automatically)
void addStudent(int id, char name[], float gpa) {
    Node* newNode = createNode(id, name, gpa);
    if (!head) {
        head = tail = newNode;
        return;
    }
    
    // Automatic Sorting Logic while inserting
    Node* temp = head;
    while (temp && temp->id < id) temp = temp->next;

    if (temp == head) { // Insert at start
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    } else if (temp == NULL) { // Insert at end
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    } else { // Insert in middle
        newNode->next = temp;
        newNode->prev = temp->prev;
        temp->prev->next = newNode;
        temp->prev = newNode;
    }
}

// Function: Saving DLL to File (Pointers to Disk)
void saveToFile() {
    FILE* file = fopen("students.db", "wb");
    Node* temp = head;
    while (temp) {
        fwrite(temp, sizeof(Node) - sizeof(Node*) * 2, 1, file);
        temp = temp->next;
    }
    fclose(file);
    printf("\n[System] Data securely synced to Disk.\n");
}

// Function: Loading File into DLL at Startup
void loadFromFile() {
    FILE* file = fopen("students.db", "rb");
    if (!file) return;
    
    int id; char name[50]; float gpa;
    // Temporary structure to read data
    struct { int id; char name[50]; float gpa; } buffer;
    
    while (fread(&buffer, sizeof(buffer), 1, file)) {
        addStudent(buffer.id, buffer.buffer.name, buffer.gpa); // Pointers are rebuilt here
    }
    fclose(file);
}

// Advanced Display: Two-way traversal check
void display(int reverse) {
    Node* temp = reverse ? tail : head;
    printf("\n--- Student Database (%s) ---\n", reverse ? "Reverse" : "Normal");
    while (temp) {
        printf("[%d] Name: %-15s | GPA: %.2f\n", temp->id, temp->name, temp->gpa);
        temp = reverse ? temp->prev : temp->next;
    }
}

int main() {
    loadFromFile(); // Startup: Auto-load data
    int choice, id; char name[50]; float gpa;

    while (1) {
        printf("\n1. New Admission\n2. View (A-Z)\n3. View (Z-A)\n4. Sync & Exit\n>> ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                printf("Enter ID, Name, GPA: ");
                scanf("%d %s %f", &id, name, &gpa);
                addStudent(id, name, gpa);
                break;
            case 2: display(0); break;
            case 3: display(1); break;
            case 4: saveToFile(); exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}