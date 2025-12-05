// Linked List
// Write a program to implement linked list creation, insertion of node 
// at the front, at the end and at the specific position. Also perform 
// deletion of node from the front, from the end and from specific 
// position. Use switch case and take user choice inputs.


#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* first = NULL;

void insertFront(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = first;
    first = newNode;
}

void insertEnd(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    if (first == NULL) {
        first = newNode;
        return;
    }
    struct Node* temp = first;
    while (temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

void insertAtPos(int val, int pos) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    if (pos == 1) {
        newNode->next = first;
        first = newNode;
        return;
    }
    struct Node* temp = first;
    for (int i = 1; temp != NULL && i < pos-1; i++) temp = temp->next;
    if (temp == NULL) {
        printf("Position out of range\n");
        return;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteFront() {
    if (first == NULL) {
        printf("List empty\n");
        return;
    }
    struct Node* temp = first;
    first = first->next;
    free(temp);
}

void deleteEnd() {
    if (first == NULL) {
        printf("List empty\n");
        return;
    }
    if (first->next == NULL) {
        free(first);
        first = NULL;
        return;
    }
    struct Node* temp = first;
    while (temp->next->next != NULL) temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

void deleteAtPos(int pos) {
    if (first == NULL) {
        printf("List empty\n");
        return;
    }
    struct Node* temp = first;
    if (pos == 1) {
        first = temp->next;
        free(temp);
        return;
    }
    for (int i = 1; temp != NULL && i < pos-1; i++) temp = temp->next;
    if (temp == NULL || temp->next == NULL) {
        printf("Position out of range\n");
        return;
    }
    struct Node* del = temp->next;
    temp->next = del->next;
    free(del);
}

void display() {
    struct Node* temp = first;
    if (temp == NULL) {
        printf("List empty\n");
        return;
    }
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, val, pos;
    while (1) {
        printf("\n1.Insert Front\n2.Insert End\n3.Insert at Position\n4.Delete Front\n5.Delete End\n6.Delete at Position\n7.Display\n8.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                insertFront(val);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &val);
                insertEnd(val);
                break;
            case 3:
                printf("Enter value and position: ");
                scanf("%d%d", &val, &pos);
                insertAtPos(val, pos);
                break;
            case 4:
                deleteFront();
                break;
            case 5:
                deleteEnd();
                break;
            case 6:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAtPos(pos);
                break;
            case 7:
                display();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
