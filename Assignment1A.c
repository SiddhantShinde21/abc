// 1a.	Write a function minSubarrayLength(int* arr, int n, int k) that finds the
// length of the smallest subarray with a sum greater than k. Consider handling 
// edge cases. What is time and space complexity?
// int arr[] = {1, 4, 45, 6, 0, 19};
// int k = 51;
//Output should be 3 (subarray {4, 45, 6})

#include <stdio.h>

int main() {
    int n, k;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++) {
        printf("Enter element no %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    int minLength = n + 1;
    int subStart = 0, subEnd = 0;

    for (int i = 0; i < n; i++) {
        int sum = 0;

        for (int j = i; j < n; j++) {
            sum += arr[j];

            if (sum > k) {
                if ((j - i + 1) < minLength) {
                    minLength = j - i + 1;
                    subStart = i;
                    subEnd = j;
                }
                break; 
            }
        }
    }

    if (minLength == n + 1) {
        printf("No subarray found with sum greater than %d\n", k);
    } else {
        printf("Minimum subarray length with sum greater than %d is: %d\n", k, minLength);
        printf("Subarray: ");
        for (int i = subStart; i <= subEnd; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}























// #include <stdio.h>

// int main() {
//     int n, k;

//     printf("Enter array size: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Enter array elements:\n");
//     for (int i = 0; i < n; i++) {
//         printf("Enter element no %d : ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter value of k: ");
//     scanf("%d", &k);

//     int found = 0;

//     // Start from smallest subarray length and go to largest
//     for (int len = 1; len <= n; len++) {
//         for (int i = 0; i <= n - len; i++) {
//             int sum = 0;

//             // Calculate sum of subarray arr[i] to arr[i+len-1]
//             for (int j = i; j < i + len; j++) {
//                 sum += arr[j];
//             }

//             if (sum > k) {
//                 found = 1;
//                 printf("Subarray (length %d): ", len);
//                 for (int j = i; j < i + len; j++) {
//                     printf("%d ", arr[j]);
//                 }
//                 printf("\n");
//             }
//         }
//     }

//     if (!found) {
//         printf("No subarray found with sum > %d\n", k);
//     }

//     return 0;
// }
