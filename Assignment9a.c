// a.	Circular Queue
// Rotate the circular queue to the right by k positions.
// Input:
// [10, 20, 30, 40, 50], k = 2
// Output:
// [40, 50, 10, 20, 30]




#include <stdio.h>
#define MAX 100

int queue[MAX];
int n;

void rotateRight(int k) {
    k = k % n;  // effective rotation
    int start = (n - k) % n;

    printf("Rotated Queue: [");
    for (int i = 0; i < n; i++) {
        printf("%d", queue[(start + i) % n]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");
}

int main() {
    int k;
    printf("Enter size of queue: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &queue[i]);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    rotateRight(k);

    return 0;
}
