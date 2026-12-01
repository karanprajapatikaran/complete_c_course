
#include<stdio.h>

int main(){
    int sum = 0;

    // First matrix 3x4, second matrix 4x2
    // Result matrix ka size 3x2 hoga
    int arr[3][4], arr2[4][2], result[3][2];

    printf("enter a first matrix: ");

    // First matrix ke elements input lena
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 4; j++){
            scanf("%d", &arr[i][j]);
        }
    }

    printf("enter element matrix 2: ");

    // Second matrix ke elements input lena
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 2; j++){
            scanf("%d", &arr2[i][j]);
        }
    }

    // Matrix multiplication calculate karna
    for(int i = 0; i < 3; i++){

        // Result matrix ki column select karna
        for(int j = 0; j < 2; j++){

            // First matrix ki row aur second matrix ka column multiply karna
            for(int k = 0; k < 4; k++){

                // Multiplication ka total sum mein add karna
                sum = sum + arr[i][k] * arr2[k][j];
            }

            // Final sum ko result matrix mein store karna
            result[i][j] = sum;

            // Next calculation ke liye sum reset karna
            sum = 0;
        }
    }

    // Result matrix print karna
    printf("final result\n");

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 2; j++){
            printf("%d \t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
