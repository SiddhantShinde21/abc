//First Way,

#include<stdio.h>

int main(){
    int nums[10] = {4, 6, 3, 8, 7, 9, 10, 2, 0, 1};

    for (int i = (sizeof(nums)/sizeof(nums[0]))-1; i >= 0; i--){
        printf("%d\n", nums[i]);
    }
    return 0;
}



//Second Way,
/*
#include<stdio.h>

int main(){
    int nums[10] = {4, 6, 3, 8, 7, 9, 10, 2, 0, 1};
    int size = sizeof(nums)/sizeof(nums[0]);

    for(int i = 0; i < size / 2; i++){
        int temp = nums[i];
        nums[i] = nums[size - 1 - i];
        nums[size - 1 - i] = temp;
    }

    for(int i = 0; i < size; i++){
        printf("%d\n", nums[i]);
    }
    return 0;
}
*/