#include <stdio.h>

int main() {
    int n, i, j, k;
    float A[10][10], L[10][10] = {0}, U[10][10] = {0};

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%f", &A[i][j]);
        }
    }

    // LU Decomposition
    for(i = 0; i < n; i++) {

        // Calculate U
        for(k = i; k < n; k++) {
            U[i][k] = A[i][k];

            for(j = 0; j < i; j++) {
                U[i][k] -= L[i][j] * U[j][k];
            }
        }

        // Calculate L
        for(k = i; k < n; k++) {

            if(i == k) {
                L[i][i] = 1;
            }
            else {
                L[k][i] = A[k][i];

                for(j = 0; j < i; j++) {
                    L[k][i] -= L[k][j] * U[j][i];
                }

                L[k][i] /= U[i][i];
            }
        }
    }

    printf("\nLower Triangular Matrix (L):\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%.2f\t", L[i][j]);
        }
        printf("\n");
    }

    printf("\nUpper Triangular Matrix (U):\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%.2f\t", U[i][j]);
        }
        printf("\n");
    }

    return 0;
}
