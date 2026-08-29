#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, k;
    float A[10][10], x[10], y[10];
    float lambda, old_lambda = 0;
    float max;
    int iterations;

    printf("Enter order of matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%f", &A[i][j]);
        }
    }

    printf("Enter number of iterations: ");
    scanf("%d", &iterations);

    // Initial vector
    for(i = 0; i < n; i++) {
        x[i] = 1;
    }

    for(k = 0; k < iterations; k++) {

        // y = A*x
        for(i = 0; i < n; i++) {
            y[i] = 0;

            for(j = 0; j < n; j++) {
                y[i] += A[i][j] * x[j];
            }
        }

        // Find maximum value
        max = fabs(y[0]);

        for(i = 1; i < n; i++) {
            if(fabs(y[i]) > max)
                max = fabs(y[i]);
        }

        lambda = max;

        // Normalize vector
        for(i = 0; i < n; i++) {
            x[i] = y[i] / lambda;
        }
    }

    printf("\nDominant Eigenvalue = %.4f\n", lambda);

    printf("Eigenvector:\n");

    for(i = 0; i < n; i++) {
        printf("%.4f\n", x[i]);
    }

    return 0;
}
