//Write a C program that accepts two 2x2 matrices from the user and adds them. Display the
//resultant matrix.
//? Challenge: Extend the program to work with 3x3 matrices and matrix multiplication.

#include <stdio.h>

int main() {
    int choice;
    printf("Matrix Program\n");
    printf("1. Add two 2x2 matrices\n");
    printf("2. Add two 3x3 matrices\n");
    printf("3. Multiply two 3x3 matrices\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        int a[2][2], b[2][2], sum[2][2];
        printf("Enter elements \n");
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                scanf("%d", &a[i][j]);

        printf("Enter elements \n");
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                scanf("%d", &b[i][j]);

        // Addition
        for (int i = 0; i < 2; i++)
            for (int j = 0; j < 2; j++)
                sum[i][j] = a[i][j] + b[i][j];

        printf("Resultant 2x2 Matrix after Addition:\n");
        for (int i = 0; i < 2; i++) {
            for (int j = 0; j < 2; j++)
                printf("%d ", sum[i][j]);
            printf("\n");
        }
    } 
    else if (choice == 2) {
        int a[3][3], b[3][3], sum[3][3];
        printf("Enter elements \n");
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                scanf("%d", &a[i][j]);

        printf("Enter elements \n");
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                scanf("%d", &b[i][j]);

        // Addition
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                sum[i][j] = a[i][j] + b[i][j];

        printf("Resultant 3x3 Matrix after Addition:\n");
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++)
                printf("%d ", sum[i][j]);
            printf("\n");
        }
    } 
    else if (choice == 3) {
        int a[3][3], b[3][3], product[3][3];
        printf("Enter elements of first 3x3 matrix:\n");
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                scanf("%d", &a[i][j]);

        printf("Enter elements of second 3x3 matrix:\n");
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                scanf("%d", &b[i][j]);

        // Multiplication
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                product[i][j] = 0;
                for (int k = 0; k < 3; k++)
                    product[i][j] += a[i][k] * b[k][j];
            }
        }

        printf("Resultant 3x3 Matrix after Multiplication:\n");
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++)
                printf("%d ", product[i][j]);
            printf("\n");
        }
    } 
    else {
        printf("Invalid choice!");
    }

    return 0;
}

