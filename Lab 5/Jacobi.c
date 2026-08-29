#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, iteration;
    float a[10][10], b[10], x[10] = {0};
    float new_x[10];
    float error, tolerance;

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

        // Calculate new values
        for(i = 0; i < n; i++) {

            new_x[i] = b[i];

            for(j = 0; j < n; j++) {
                if(i != j) {
                    new_x[i] -= a[i][j] * x[j];
                }
            }

            new_x[i] = new_x[i] / a[i][i];

            if(fabs(new_x[i] - x[i]) > error)
                error = fabs(new_x[i] - x[i]);
        }

        // Update values
        for(i = 0; i < n; i++) {
            x[i] = new_x[i];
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
