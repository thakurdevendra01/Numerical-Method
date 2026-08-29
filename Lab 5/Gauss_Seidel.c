#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, iteration;
    float a[10][10], b[10], x[10] = {0};
    float old, sum, error, tolerance;

    printf("Enter number of equations: ");
    scanf("%d", &n);

    printf("Enter coefficient matrix:\n");

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            scanf("%f", &a[i][j]);
        }
    }

    printf("Enter constant values:\n");

    for(i = 0; i < n; i++) {
        scanf("%f", &b[i]);
    }

    printf("Enter tolerance: ");
    scanf("%f", &tolerance);

    for(iteration = 1; iteration <= 100; iteration++) {

        error = 0;

        for(i = 0; i < n; i++) {

            old = x[i];
            sum = b[i];

            for(j = 0; j < n; j++) {
                if(i != j) {
                    sum = sum - a[i][j] * x[j];
                }
            }

            x[i] = sum / a[i][i];

            if(fabs(x[i] - old) > error) {
                error = fabs(x[i] - old);
            }
        }

        if(error < tolerance)
            break;
    }

    printf("\nSolution:\n");

    for(i = 0; i < n; i++) {
        printf("x%d = %.4f\n", i + 1, x[i]);
    }

    printf("Iterations = %d\n", iteration);

    return 0;
}
