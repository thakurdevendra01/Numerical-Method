#include <stdio.h>

int main() {
    int n, i, j, k;
    float a[10][11], x[10];
    float factor;

    printf("Enter number of equations: ");
    scanf("%d", &n);

    printf("Enter the augmented matrix:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j <= n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    // Forward elimination
    for(i = 0; i < n - 1; i++) {

        for(k = i + 1; k < n; k++) {

            factor = a[k][i] / a[i][i];

            for(j = i; j <= n; j++) {
                a[k][j] = a[k][j] - factor * a[i][j];
            }
        }
    }

    // Back substitution
    for(i = n - 1; i >= 0; i--) {

        x[i] = a[i][n];

        for(j = i + 1; j < n; j++) {
            x[i] = x[i] - a[i][j] * x[j];
        }

        x[i] = x[i] / a[i][i];
    }

    printf("\nSolution:\n");

    for(i = 0; i < n; i++) {
        printf("x%d = %.2f\n", i + 1, x[i]);
    }

    return 0;
}
