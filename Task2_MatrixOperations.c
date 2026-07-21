/*
 * CodeAlpha C Programming Internship
 * TASK 2: Medium - Matrix Operations
 * Implements Matrix Addition, Matrix Multiplication, and Transpose
 * Uses functions and 2D arrays for modularity
 */

#include <stdio.h>

#define MAX 10

void inputMatrix(int mat[MAX][MAX], int rows, int cols) {
    printf("Enter %d elements (row by row):\n", rows * cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &mat[i][j]);
}

void displayMatrix(int mat[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%4d ", mat[i][j]);
        printf("\n");
    }
}

void addMatrices(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[i][j] = a[i][j] + b[i][j];
}

void multiplyMatrices(int a[MAX][MAX], int b[MAX][MAX], int result[MAX][MAX],
                       int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (int k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];
        }
    }
}

void transposeMatrix(int mat[MAX][MAX], int result[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            result[j][i] = mat[i][j];
}

int main() {
    int matA[MAX][MAX], matB[MAX][MAX], result[MAX][MAX];
    int r1, c1, r2, c2;
    int choice;

    while (1) {
        printf("\n===== Matrix Operations Menu =====\n");
        printf("1. Matrix Addition\n");
        printf("2. Matrix Multiplication\n");
        printf("3. Transpose of a Matrix\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 4) {
            printf("Exiting program. Goodbye!\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("\n-- Matrix Addition --\n");
                printf("Enter rows and columns (must be same for both matrices): ");
                scanf("%d %d", &r1, &c1);
                printf("Enter elements of Matrix A:\n");
                inputMatrix(matA, r1, c1);
                printf("Enter elements of Matrix B:\n");
                inputMatrix(matB, r1, c1);
                addMatrices(matA, matB, result, r1, c1);
                printf("\nResultant Matrix (A + B):\n");
                displayMatrix(result, r1, c1);
                break;

            case 2:
                printf("\n-- Matrix Multiplication --\n");
                printf("Enter rows and columns of Matrix A: ");
                scanf("%d %d", &r1, &c1);
                printf("Enter rows and columns of Matrix B: ");
                scanf("%d %d", &r2, &c2);

                if (c1 != r2) {
                    printf("Error: Multiplication not possible. "
                           "Columns of A must equal rows of B.\n");
                    break;
                }

                printf("Enter elements of Matrix A:\n");
                inputMatrix(matA, r1, c1);
                printf("Enter elements of Matrix B:\n");
                inputMatrix(matB, r2, c2);
                multiplyMatrices(matA, matB, result, r1, c1, c2);
                printf("\nResultant Matrix (A x B):\n");
                displayMatrix(result, r1, c2);
                break;

            case 3:
                printf("\n-- Transpose of a Matrix --\n");
                printf("Enter rows and columns of the Matrix: ");
                scanf("%d %d", &r1, &c1);
                printf("Enter elements of the Matrix:\n");
                inputMatrix(matA, r1, c1);
                transposeMatrix(matA, result, r1, c1);
                printf("\nTransposed Matrix:\n");
                displayMatrix(result, c1, r1);
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
