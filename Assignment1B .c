
// 1b.	Given an array  arr of n integers, find the length of the longest bitonic 
// subarray. A bitonic subarray is a subarray that first increases and then 
// decreases.

// Input: arr = [12, 4, 78, 90, 45, 23]
// Output: 5

// Explanation: The bitonic subarray is [4, 78, 90, 45, 23]


#include <stdio.h>

int findLongestBitonic(int a[], int n, int *start, int *end) {
    int inc[n];
    int dec[n];

    inc[0] = 1;
    for (int i = 1; i < n; i++) {
        if (a[i] > a[i - 1])
            inc[i] = inc[i - 1] + 1;
        else
            inc[i] = 1;
    }

    dec[n - 1] = 1;
    for (int i = n - 2; i >= 0; i--) {
        if (a[i] > a[i + 1])
            dec[i] = dec[i + 1] + 1;
        else
            dec[i] = 1;
    }

    int maxLen = 1;
    *start = 0;
    *end = 0;

    for (int i = 0; i < n; i++) {
        int len = inc[i] + dec[i] - 1;
        if (len > maxLen) {
            maxLen = len;
            *start = i - inc[i] + 1;
            *end = i + dec[i] - 1;
        }
    }

    return maxLen;
}

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid array size.\n");
        return 0;
    }

    int a[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int start, end;
    int length = findLongestBitonic(a, n, &start, &end);

    printf("Length of the longest bitonic subarray is: %d\n", length);
    printf("The longest bitonic subarray is: ");
    for (int i = start; i <= end; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}
