#include <stdio.h>

int main() {
    int n, i, j, k;
    float a[10][11], factor, pivot;

    printf("Enter number of equations: ");
    scanf("%d", &n);

    printf("Enter the augmented matrix:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j <= n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    // Gauss-Jordan elimination
    for(i = 0; i < n; i++) {

        pivot = a[i][i];

        // Make pivot equal to 1
        for(j = 0; j <= n; j++) {
            a[i][j] = a[i][j] / pivot;
        }

        // Make other elements in the column zero
        for(k = 0; k < n; k++) {

            if(k != i) {
                factor = a[k][i];

                for(j = 0; j <= n; j++) {
                    a[k][j] = a[k][j] - factor * a[i][j];
                }
            }
        }
    }

    printf("\nSolution:\n");

    for(i = 0; i < n; i++) {
        printf("x%d = %.2f\n", i + 1, a[i][n]);
    }

    return 0;
}
