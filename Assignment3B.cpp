// 3b.	Insertion Sort
// Count the total number of shifts (not comparisons) required to sort an 
// array using insertion sort.


#include<iostream>
using namespace std;

int insertionSort(int arr[], int size){
    int i, j, x;
    int shiftCount = 0;   

    for(i = 1 ; i < size ; i++){
        j = i - 1;
        x = arr[i];

       
        while(j > -1 && arr[j] > x){
            arr[j + 1] = arr[j];  
            j--;
            shiftCount++;   
        }
        arr[j + 1] = x;
    }

    return shiftCount;  
}

int main(){
    int arr[10] = {34, 12, 9, 21, 4, 2, 18, 1, 14, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    int totalShifts = insertionSort(arr, size);

    printf("Sorted Array: ");
    for(int x = 0; x < size; x++){
        printf("%d ", arr[x]);
    }
    printf("\nTotal shifts: %d\n", totalShifts);

    return 0;
}




























































// code in c for no of shift count

// #include <stdio.h>

// int main() {
//     int n, shiftCount = 0;
//     printf("Enter array size: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     for (int i = 1; i < n; i++) {
//         int key = arr[i];
//         int j = i - 1;

//         while (j >= 0 && arr[j] > key) {
//             arr[j + 1] = arr[j];  
//             shiftCount++;
//             j--;
//         }

//         arr[j + 1] = key;
//     }

//     printf("Sorted array:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     printf("Total shifts: %d\n", shiftCount);

//     return 0;
// }















// normal insertion sort

// #include <stdio.h>

// int main() {
//     int n;
//     printf("Enter array size: ");
//     scanf("%d", &n);

//     int arr[n];
//     printf("Enter %d elements:\n", n);
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     // Insertion Sort
//     for (int i = 1; i < n; i++) {
//         int key = arr[i];
//         int j = i - 1;

//         // Shift elements greater than key to one position ahead
//         while (j >= 0 && arr[j] > key) {
//             arr[j + 1] = arr[j];
//             j--;
//         }

//         // Place key at its correct position
//         arr[j + 1] = key;
//     }

//     printf("Sorted array:\n");
//     for (int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");

//     return 0;
// }
