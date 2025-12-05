// b.	Stack using Linked List
// Check whether a string is a palindrome using stack implemented via 
// linked list


#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char data;
    struct Node* next;
};

struct Node* top = NULL;

void push(char c) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = c;
    newNode->next = top;
    top = newNode;
}

char pop() {
    if (top == NULL) return '\0';
    struct Node* temp = top;
    char c = temp->data;
    top = top->next;
    free(temp);
    return c;
}

int isPalindrome(char str[]) {
    int len = strlen(str);

    // Push all characters into stack
    for (int i = 0; i < len; i++) {
        push(str[i]);
    }

    // Compare by popping
    for (int i = 0; i < len; i++) {
        char c = pop();
        if (c != str[i]) return 0; // not palindrome
    }

    return 1; // palindrome
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    if (isPalindrome(str))
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");

    return 0;
}
