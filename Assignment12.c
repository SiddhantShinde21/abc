#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
    int height;
};

int totalRotations = 0;

int height(struct Node* n) {
    if (n == NULL) return 0;
    return n->height;
}

struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    node->height = 1;
    return node;
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

int getBalance(struct Node* n) {
    if (n == NULL) return 0;
    return height(n->left) - height(n->right);
}

struct Node* rightRotate(struct Node* y) {
    totalRotations++;
    struct Node* x = y->left;
    struct Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    printf("Performed Right Rotation (LL)\n");
    return x;
}

struct Node* leftRotate(struct Node* x) {
    totalRotations++;
    struct Node* y = x->right;
    struct Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    printf("Performed Left Rotation (RR)\n");
    return y;
}

struct Node* insert(struct Node* node, int data) {
    if (node == NULL) return newNode(data);

    if (data < node->data)
        node->left = insert(node->left, data);
    else if (data > node->data)
        node->right = insert(node->right, data);
    else
        return node; 

    node->height = 1 + max(height(node->left), height(node->right));

    int balance = getBalance(node);

    if (balance > 1 && data < node->left->data) {
        return rightRotate(node); 
    }
    if (balance < -1 && data > node->right->data) {
        return leftRotate(node); 
    }
    if (balance > 1 && data > node->left->data) {
        node->left = leftRotate(node->left);
        printf("Performed Left Rotation (LR step)\n");
        return rightRotate(node); 
    }
    if (balance < -1 && data < node->right->data) {
        node->right = rightRotate(node->right);
        printf("Performed Right Rotation (RL step)\n");
        return leftRotate(node); 
    }

    return node;
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    struct Node* root = NULL;

    int arr[] = {10, 20, 30, 40, 50, 25};
    int n = sizeof(arr)/sizeof(arr[0]);

    for (int i = 0; i < n; i++) {
        printf("\nInserting %d...\n", arr[i]);
        root = insert(root, arr[i]);
    }

    printf("\nInorder Traversal of final AVL Tree: ");
    inorder(root);

    printf("\nTotal Rotations performed: %d\n", totalRotations);

    return 0;
}
