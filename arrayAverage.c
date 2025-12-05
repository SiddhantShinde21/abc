#include<stdio.h>

int main(){
    int nums[4];
    int average = 0;

    for(int i = 0; i < 4; i++){
        printf("Enter Element No %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    for(int i = 0; i < 4; i++){
        average += nums[i];
    }

    average /= (sizeof(nums)/sizeof(nums[0])); //size of returns the int size of the variable e.g here int = 4bytes, i.e 4 elements will be 16bytes.
    
    printf("\nAverage of all the Entered Elements = %d", average);
    
    return 0;
}