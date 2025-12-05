// b.	Selection Sort
// Given an array of integers, sort the array using selection sort and return a new array where each element represents the final index of the element from the original array.
// Example:
// Input: [40, 10, 20, 30]
// Output: [3, 0, 1, 2]
// Explanation: 40 moved to index 3, 10 to index 0, etc.



#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n], pos[n], finalPos[n];

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        pos[i] = i;  
    }

 
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

    
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;


        int tempPos = pos[i];
        pos[i] = pos[minIndex];
        pos[minIndex] = tempPos;
    }

    for (int i = 0; i < n; i++) {
        finalPos[pos[i]] = i;
    }

    printf("Final index of each original element: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", finalPos[i]);
    }
    printf("\n");

    return 0;
}
