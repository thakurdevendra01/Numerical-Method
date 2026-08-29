#include <stdio.h>

#define MAX 10

int main()
{
    int n, i, j;
    float x[MAX], y[MAX], diff[MAX][MAX];
    float value, h, u;
    float forward, backward, divided;
    float term;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter x and y values:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%f %f", &x[i], &y[i]);
        diff[i][0] = y[i];
    }

    printf("Enter value of x for differentiation: ");
    scanf("%f", &value);

    /* Divided Difference Table */
    for(j = 1; j < n; j++)
    {
        for(i = 0; i < n-j; i++)
        {
            diff[i][j] =
                (diff[i+1][j-1] - diff[i][j-1])
                / (x[i+j] - x[i]);
        }
    }

    /* Newton Divided Difference */
    divided = diff[0][1];

    for(j = 2; j < n; j++)
    {
        term = 1;

        for(i = 0; i < j-1; i++)
            term *= (value - x[i]);

        divided += diff[0][j] * term;
    }

    /* Newton Forward */
    h = x[1] - x[0];
    u = (value - x[0]) / h;

    forward = y[0];

    for(j = 1; j < n; j++)
    {
        term = 1;

        for(i = 0; i < j; i++)
            term *= (u - i);

        term /= 1;

        /* factorial */
        for(i = 2; i <= j; i++)
            term /= i;

        forward += term * diff[0][j];
    }

    /* Newton Backward */
    u = (value - x[n-1]) / h;

    backward = y[n-1];

    for(j = 1; j < n; j++)
    {
        term = 1;

        for(i = 0; i < j; i++)
            term *= (u + i);

        for(i = 2; i <= j; i++)
            term /= i;

        backward += term * diff[n-j][j];
    }

    printf("\nResults:\n");
    printf("Newton Forward          = %.4f\n", forward);
    printf("Newton Backward         = %.4f\n", backward);
    printf("Newton Divided Difference = %.4f\n", divided);

    return 0;
}
