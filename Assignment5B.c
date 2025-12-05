// b.	Heap Sort
// Use a heap to find the top k largest elements from an unsorted array.
// Input: [3,2,1,5,6,4], k = 2
// Output: [6,5]




#include <stdio.h>
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;
    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        heapify(arr, n, largest);
    }
}
void buildHeap(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
}
int main() {
    int n, k;
    printf("Enter array size: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter k: ");
    scanf("%d", &k);
    buildHeap(arr, n);
    printf("Top %d largest elements:\n", k);
    for (int i = 0; i < k; i++) {
        printf("%d ", arr[0]);
        swap(&arr[0], &arr[n - 1 - i]);
        heapify(arr, n - 1 - i, 0);
    }
    printf("\n");
    return 0;
}
