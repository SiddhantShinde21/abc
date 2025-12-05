#include<stdio.h>

struct Student{
    int age;
    char name[10];
    float percentage;
};

int main(){
    struct Student student[3];

    for (int i = 0; i < 3; i++){
        printf("\n<--- Enter Student %d Info --->\n", i + 1);

        printf("\nEnter Name of Student %d: ", i + 1);
        scanf("%s", student[i].name);

        printf("Enter age of Student %d: ", i + 1);
        scanf("%d", &student[i].age);

        printf("Enter Percentage of Student %d: ", i + 1);
        scanf("%f", &student[i].percentage);
    }

    for(int i = 0; i < 3; i++){
        printf("\n<---Student Details --->\n");

        printf("\n<--- Student %d --->\n", i + 1);
        printf("Student %d Name: %s\n",i + 1, student[i].name);
        printf("Student %d Age: %d\n",i + 1, student[i].age);
        printf("Student %d Percentage: %.2f\n",i + 1, student[i].percentage);
    }

    return 0;
}


