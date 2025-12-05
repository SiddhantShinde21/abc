#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* newNode(int val) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = val;
    node->left = node->right = NULL;
    return node;
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
void postorder(struct Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

#define MAX 100
struct Node* stack[MAX];
int top = -1;

void push(struct Node* node) 
{ stack[++top] = node; }

struct Node* pop() 
{ return stack[top--]; }

int isEmpty() { return top == -1; }

void inorderIterative(struct Node* root) {
    struct Node* curr = root;
    while (curr != NULL || !isEmpty()) {
        while (curr != NULL) {
            push(curr);
            curr = curr->left;
        }
        curr = pop();
        printf("%d ", curr->data);
        curr = curr->right;
    }
}

int main() {
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);

    printf("Recursive Inorder: ");
    inorder(root);
    printf("\nRecursive Preorder: ");
    preorder(root);
    printf("\nRecursive Postorder: ");
    postorder(root);

    printf("\nIterative Inorder: ");
    inorderIterative(root);

    return 0;
}
