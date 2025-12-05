// 2b.	Binary Search
// Count how many times a number k appears in a sorted array using binary search. 
// Use modified binary search to find first and last occurrence.




#include <stdio.h>
int main() {
    int n, key;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d sorted elements:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);
                      
    int low = 0;  
    int high = n - 1; 
    int first = -1, last = -1; 

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] < key) {
            low = mid + 1;
        } else if (arr[mid] > key) {
            high = mid - 1;
        } else {
            first = mid;
            high = mid - 1; 
        }
    }
    
    low = 0;
    high = n - 1;

   
    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] < key) {
            low = mid + 1;
        } else if (arr[mid] > key) {
            high = mid - 1;
        } else {
            last = mid;
            low = mid + 1; 
        }
    }

    if (first == -1 || last == -1) {
        printf("Element %d not found in the array.\n", key);
    } else {
        printf("Element %d found %d times between indices %d and %d.\n", key, last - first + 1, first, last);
    }

    return 0;
}






















































// #include <stdio.h>

// int main() {
//     int n, key;

//     printf("Enter array size: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d sorted elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         printf("Element %d: ", i + 1);
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter the element to search: ");
//     scanf("%d", &key);

//     int low = 0;
//     int high = n - 1;
//     int found = 0;

//     while (low <= high) {
//         int mid = (low + high) / 2;

//         if (arr[mid] == key) {
//             printf("Element %d found at index %d (position %d).\n", key, mid, mid + 1);
//             found = 1;
//             break;
//         } else if (arr[mid] < key) {
//             low = mid + 1; 
//         } else {
//             high = mid - 1; 
//         }
//     }

  
//     if (!found) {
//         printf("Element %d not found in the array.\n", key);
//     }

//     return 0;
// }

    