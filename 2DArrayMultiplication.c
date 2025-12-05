#include<stdio.h>

int main(){
    int matrix1[3][3];
    int matrix2[3][3];
    int multiplicationMatrix[3][3];

    printf("Enter Matrix 1,\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("Enter Element No [%d][%d]: ", i + 1, j +1);
            scanf("%d", &matrix1[i][j]);
            
        }
    }

    printf("\nEnter Matrix 2,\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("Enter Element No [%d][%d]: ", i + 1, j +1);
            scanf("%d", &matrix2[i][j]);
            
        }
    }

    
    printf("\nMatrix 1,\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", matrix1[i][j]);
        }
        printf("\n");
    }

    printf("\nMatrix 2,\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", matrix2[i][j]);
        }
        printf("\n");
    }


    printf("\nMultiplication of Matrix,\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            multiplicationMatrix[i][j] = 0;
            for(int k = 0; k < 3; k++){ 
                multiplicationMatrix[i][j] += matrix1[i][k] * matrix2[k][j];
            }
        }
    }

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", multiplicationMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
