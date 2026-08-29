#include <stdio.h>

int main() {
    int n, i, j, k;
    float a[10][20], factor, pivot;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    // Add identity matrix
    for(i = 0; i < n; i++) {
        for(j = n; j < 2 * n; j++) {
            if(j - n == i)
                a[i][j] = 1;
            else
                a[i][j] = 0;
        }
    }

    // Gauss-Jordan elimination
    for(i = 0; i < n; i++) {

        pivot = a[i][i];

        // Check for zero pivot
        if(pivot == 0) {
            printf("Inverse does not exist.\n");
            return 0;
        }

        // Make pivot equal to 1
        for(j = 0; j < 2 * n; j++) {
            a[i][j] = a[i][j] / pivot;
        }

        // Make other elements in column zero
        for(k = 0; k < n; k++) {

            if(k != i) {
                factor = a[k][i];

                for(j = 0; j < 2 * n; j++) {
                    a[k][j] = a[k][j] - factor * a[i][j];
                }
            }
        }
    }

    printf("\nInverse Matrix:\n");

    for(i = 0; i < n; i++) {
        for(j = n; j < 2 * n; j++) {
            printf("%.2f\t", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
