#include<stdio.h>

int main(){
    int age;
    float percentage;
    char singleCharacter;
    char name[10];
    
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter percentage: ");
    scanf("%f", &percentage);
    printf("Enter a character: ");
    scanf(" %c", &singleCharacter);
    printf("Enter name: ");
    scanf(" %s", name);


    printf("\nHey, Your Name is %s,\n you're %d years old,\n you've got %.2f%% in your exam,\n this is the character you entered %c.", name, age, percentage, singleCharacter);

    return 0;
}