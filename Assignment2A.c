// 2a.	Linear Search
// In a sorted array where every element is at most k away from 
// the target, perform a linear search with step size k.


// 4  6  12  15  16  18


#include <stdio.h>

int main() {
    int n, key, k, found = 0;

   
    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n]; 

    
    printf("Enter %d sorted elements:\n", n);
    for(int i = 0; i < n; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("The array elements are:\n");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");


  
    printf("Enter the element to search: ");
    scanf("%d", &key);

    printf("Enter step size k: ");
    scanf("%d", &k);
    
    for(int i = 0; i < n; i += k) {
        if(arr[i] == key) {
            printf("Element %d found at index %d (position %d).\n", key, i, i + 1);
            found = 1;
            break;
        }
        if(arr[i] > key) {
            int start = i - k;
            if(start < 0) start = 0;

            for(int j = start; j < i; j++) {
                if(arr[j] == key) {
                    printf("Element %d found at index %d (position %d).\n", key, j, j + 1);
                    found = 1;
                    break;
                }
            }
            break; 
        }
    }

    if(!found) {
        printf("Element %d not found in the array.\n", key);
    }

    return 0;
}
