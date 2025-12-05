// 8.b. Upload modified assignments on VOLP. 
// *Implement Priority Queue using Linked List 
// *Input:  insert(10, 2), insert(14, 1), insert(12, 3), delete(), peek()
// Output: null null null 14 10


#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    int priority;
    struct Node* next;
};

struct Node* head = NULL;

// Insert node in priority queue
void insert(int d, int p) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = d;
    newNode->priority = p;
    newNode->next = NULL;

    if (head == NULL || p < head->priority) {
        newNode->next = head;
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL && temp->next->priority <= p) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
    printf("null ");
}

// Delete element with highest priority
void delete() {
    if (head == NULL) {
        printf("null ");
        return;
    }
    struct Node* temp = head;
    printf("%d ", temp->data);
    head = head->next;
    free(temp);
}

// Peek element with highest priority
void peek() {
    if (head == NULL) {
        printf("null ");
        return;
    }
    printf("%d ", head->data);
}

int main() {
    insert(15, 2);
    insert(20, 1);
    insert(12, 3);
    delete();  // should print 14
    peek();    // should print 10
    return 0;
}
