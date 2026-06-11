#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Unique Structure Definition
typedef struct Student {
    int id;
    char name[50];
    float gpa;
    struct Student *next;
    struct Student *prev;
} Node;

Node *head = NULL;
Node *tail = NULL;

// Error-free Node Creation
Node* createNode(int id, char name[], float gpa) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return NULL;
    
    newNode->id = id;
    newNode->gpa = gpa;
    strcpy(newNode->name, name);
    newNode->next = newNode->prev = NULL;
    return newNode;
}

// Logic: ID ke basis par Sorted Insertion
void addStudent(int id, char name[], float gpa) {
    Node* newNode = createNode(id, name, gpa);
    if (!head) {
        head = tail = newNode;
        return;
    }

    if (id < head->id) { // Insert at Head
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    } else if (id > tail->id) { // Insert at Tail
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    } else { // Insert in Middle
        Node* temp = head;
        while (temp->id < id) temp = temp->next;
        newNode->next = temp;
        newNode->prev = temp->prev;
        temp->prev->next = newNode;
        temp->prev = newNode;
    }
}

// Data Persistence: Saving to Binary File
void saveToFile() {
    FILE* file = fopen("students.dat", "wb");
    if (!file) return;
    Node* temp = head;
    while (temp) {
        // Sirf data save kar rahe hain, pointers nahi (kyunki pointers restart par change hote hain)
        fwrite(&(temp->id), sizeof(int), 1, file);
        fwrite(temp->name, sizeof(char), 50, file);
        fwrite(&(temp->gpa), sizeof(float), 1, file);
        temp = temp->next;
    }
    fclose(file);
}

// Data Recovery: Loading from File
void loadFromFile() {
    FILE* file = fopen("students.dat", "rb");
    if (!file) return;
    
    int id; char name[50]; float gpa;
    while (fread(&id, sizeof(int), 1, file)) {
        fread(name, sizeof(char), 50, file);
        fread(&gpa, sizeof(float), 1, file);
        addStudent(id, name, gpa);
    }
    fclose(file);
}

void display(int reverse) {
    Node* temp = reverse ? tail : head;
    if (!temp) { printf("\nDatabase Khali Hai!\n"); return; }
    
    printf("\n%-10s %-20s %-10s\n", "ID", "NAME", "GPA");
    printf("--------------------------------------------\n");
    while (temp) {
        printf("%-10d %-20s %-10.2f\n", temp->id, temp->name, temp->gpa);
        temp = reverse ? temp->prev : temp->next;
    }
}

int main() {
    loadFromFile(); 
    int choice, id; char name[50]; float gpa;

    while (1) {
        printf("\n--- Advanced Student DB ---\n");
        printf("1. Register Student\n2. View List (A-Z)\n3. View List (Z-A)\n4. Exit & Save\n>> ");
        if (scanf("%d", &choice) != 1) break;

        switch (choice) {
            case 1:
                printf("Enter ID: "); scanf("%d", &id);
                printf("Enter Name: "); scanf(" %[^\n]s", name); // Space allow karne ke liye
                printf("Enter GPA: "); scanf("%f", &gpa);
                addStudent(id, name, gpa);
                break;
            case 2: display(0); break;
            case 3: display(1); break;
            case 4: saveToFile(); printf("Saving... Goodbye!\n"); exit(0);
            default: printf("Invalid option!\n");
        }
    }
    return 0;
}