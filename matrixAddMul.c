#include <stdio.h>

int main() {
    int n, i, j, k;

    printf("Enter the order of the matrices (n): ");
    scanf("%d", &n);

    int A[n][n], B[n][n], Add[n][n], Mul[n][n];

    // Input Matrix A
    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // Input Matrix B
    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    // Matrix Addition
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            Add[i][j] = A[i][j] + B[i][j];
        }
    }

    // Matrix Multiplication
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            Mul[i][j] = 0;
            for (k = 0; k < n; k++) {
                Mul[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Display Addition Result
    printf("\nMatrix Addition (A + B):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", Add[i][j]);
        }
        printf("\n");
    }

    // Display Multiplication Result
    printf("\nMatrix Multiplication (A X B):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%d ", Mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}
