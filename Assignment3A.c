// 3a.	Bubble Sort
// Apply bubble sort only to elements at even indices.
// Input: [4, 3, 2, 1, 6, 5]
// Output: [2, 3, 4, 1, 6, 5]



#include <stdio.h>

int main() {
    int n;
    printf("Enter size of array : ");
    scanf("%d", &n);

    int arr[n];

    
    for (int i = 0; i < n; i++) {
        printf("Enter element no %d : ", i + 1);
        scanf("%d", &arr[i]);
    }

    
    for (int i = 0; i < n; i += 2) {              
        for (int j = 0; j < n - 2; j += 2) {      
            if (arr[j] > arr[j + 2]) {
                int temp = arr[j];
                arr[j] = arr[j + 2];
                arr[j + 2] = temp;
            }
        }
    }


    printf("Array after sorting even indices: ");
    for (int x = 0; x < n; x++) {
        printf("%d ", arr[x]);
    }
    printf("\n");

    return 0;
}
















// #include <stdio.h>

// int main (){

//     int n;
//     printf("Enter size of array : ");
//     scanf("%d",&n);

//     int arr[n];
    
//     for(int i = 0; i < n; i++){
//         printf("Enter element no %d :",i+1);
//         scanf("%d",&arr[i]);
//     }

//     for(int i = 0; i < n-1 ; i++){
//         for(int j = 0 ; j < n-i-1 ; j++){
//             if(arr[j] > arr[j + 1]){
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }

//     for (int x = 0 ; x < n ; x++){
//         printf("%d",arr[x]);
//     }
    

//     return 0;
// }


// min time comp = o(n)
// max time comp = o(n*2)

// bubble sort is adaptive and stable
























