#include<stdio.h>

int main(){
    int nums[10];
    int addition = 0;

    for(int i = 0; i < 10; i++){
        printf("Enter Element No %d: ", i + 1);
        scanf("%d", &nums[i]);
    }

    for(int i = 0; i < 10; i++){
        addition += nums[i];
    }

    printf("\nAdditon of all the Entered Elements = %d", addition);
    
    return 0;
}