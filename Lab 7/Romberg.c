#include <stdio.h>

double f(double x)
{
    return x * x;
}

int main()
{
    int n, i, j;
    double a, b, h, sum;
    double R[10][10];

    printf("Enter lower limit a: ");
    scanf("%lf", &a);

    printf("Enter upper limit b: ");
    scanf("%lf", &b);

    printf("Enter number of levels: ");
    scanf("%d", &n);

    /* First Trapezoidal Approximation */
    h = b - a;
    R[0][0] = (h / 2) * (f(a) + f(b));

    /* Romberg Table */
    for(i = 1; i < n; i++)
    {
        h = (b - a) / (1 << i);
        sum = 0;

        for(j = 1; j <= (1 << (i - 1)); j++)
        {
            sum += f(a + (2 * j - 1) * h);
        }

        R[i][0] = 0.5 * R[i-1][0] + h * sum;

        for(j = 1; j <= i; j++)
        {
            R[i][j] =
                R[i][j-1] +
                (R[i][j-1] - R[i-1][j-1])
                / ((1 << (2 * j)) - 1);
        }
    }

    printf("\nRomberg Table:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j <= i; j++)
        {
            printf("%.6lf\t", R[i][j]);
        }
        printf("\n");
    }

    printf("\nFinal Result = %.6lf", R[n-1][n-1]);

    return 0;
}
