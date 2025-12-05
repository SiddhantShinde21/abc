// 8a.	Queue using Array
// Given a queue and a value k, reverse the first k elements in-place 
// while keeping the order of the rest unchanged.
// Input: [1, 2, 3, 4, 5], k = 3
// Output: [3, 2, 1, 4, 5]


#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX], front = -1, rear = -1;


void enqueue(int x) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = x;
}

int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow\n");
        return -1;
    }
    return queue[front++];
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

void reverseK(int k) {
    if (k > (rear - front + 1) || k <= 0) {
        printf("Invalid value of k\n");
        return;
    }
    int stack[MAX], top = -1;

    for (int i = 0; i < k; i++) {
        stack[++top] = dequeue();
    }

    for (int i = 0; i <= top; i++) {
        enqueue(stack[top - i]);
    }

    int n = rear - front + 1;
    for (int i = 0; i < n - k; i++) {
        enqueue(dequeue());
    }
}

int main() {
    int n, k, val;
    printf("Enter number of elements in queue: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        enqueue(val);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    printf("Original ");
    display();

    reverseK(k);

    printf("Modified ");
    display();

    return 0;
}
