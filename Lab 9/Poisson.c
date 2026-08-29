#include <stdio.h>
#include <math.h>

int main()
{
    int n, i, j, iteration;
    float u[10][10] = {0};
    float new_u[10][10];
    float h, tolerance, error;

    printf("Enter grid size: ");
    scanf("%d", &n);

    printf("Enter grid spacing: ");
    scanf("%f", &h);

    printf("Enter tolerance: ");
    scanf("%f", &tolerance);

    /* Boundary conditions */
    for(i = 0; i < n; i++)
    {
        u[0][i] = 100;   // Top
        u[n-1][i] = 0;   // Bottom
        u[i][0] = 0;     // Left
        u[i][n-1] = 0;   // Right
    }

    /* Iteration */
    for(iteration = 1; iteration <= 1000; iteration++)
    {
        error = 0;

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                new_u[i][j] = u[i][j];
            }
        }

        for(i = 1; i < n - 1; i++)
        {
            for(j = 1; j < n - 1; j++)
            {
                /* f(x,y) = 1 */

                new_u[i][j] = 0.25 * (
                    u[i+1][j] +
                    u[i-1][j] +
                    u[i][j+1] +
                    u[i][j-1] -
                    h * h
                );

                if(fabs(new_u[i][j] - u[i][j]) > error)
                    error = fabs(new_u[i][j] - u[i][j]);
            }
        }

        for(i = 0; i < n; i++)
        {
            for(j = 0; j < n; j++)
            {
                u[i][j] = new_u[i][j];
            }
        }

        if(error < tolerance)
            break;
    }

    printf("\nFinal Solution:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%8.2f ", u[i][j]);
        }

        printf("\n");
    }

    printf("\nIterations = %d\n", iteration);

    return 0;
}
