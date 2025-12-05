// a.	Merge Sort
// Given an array, count the number of inversions in it. An inversion is a pair (i, j) such that i < j and arr[i] > arr[j].Modify merge sort to count while merging.
// Example:
// Input: [8, 4, 2, 1]
// Output: 6
// Explanation: Inversions are (8,4), (8,2), (8,1), (4,2), (4,1), (2,1)
// Expected time: O(n log n)




#include <stdio.h>
long long merge(int arr[], int temp[], int left, int mid, int right) {
    int i = left, j = mid, k = left;
    long long inv_count = 0;
    while (i <= mid - 1 && j <= right) {
        if (arr[i] <= arr[j]) temp[k++] = arr[i++];
        else {
            temp[k++] = arr[j++];
            inv_count += (mid - i);
        }
    }
    while (i <= mid - 1) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];
    for (i = left; i <= right; i++) arr[i] = temp[i];
    return inv_count;
}
long long mergeSortUtil(int arr[], int temp[], int left, int right) {
    long long inv_count = 0;
    if (right > left) {
        int mid = (right + left) / 2;
        inv_count += mergeSortUtil(arr, temp, left, mid);
        inv_count += mergeSortUtil(arr, temp, mid + 1, right);
        inv_count += merge(arr, temp, left, mid + 1, right);
    }
    return inv_count;
}
int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    int arr[n], temp[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);
    long long inv_count = mergeSortUtil(arr, temp, 0, n - 1);
    printf("Number of inversions: %lld\n", inv_count);
    return 0;
}
