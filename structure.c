#include<stdio.h>

struct Student{
    int age;
    char name[10];
    float percentage;
};

int main(){
    struct Student student1;

    printf("Enter Name: ");
    scanf("%s", student1.name);

    printf("Enter age: ");
    scanf("%d", &student1.age);

    printf("Enter Percentage: ");
    scanf("%f", &student1.percentage);

    printf("\nHey, %s you're %d years old, and you've got %.2f%% in your exam.", student1.name, student1.age, student1.percentage);

    return 0;
}