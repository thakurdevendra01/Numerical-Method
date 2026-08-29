#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    float x[20], y[20], Y[20];
    float sumx = 0, sumY = 0;
    float sumxY = 0, sumx2 = 0;
    float A, a, b;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter x values: ");
    for (i = 0; i < n; i++)
        scanf("%f", &x[i]);

    printf("Enter y values: ");
    for (i = 0; i < n; i++)
        scanf("%f", &y[i]);

    for (i = 0; i < n; i++) {
        Y[i] = log(y[i]);

        sumx += x[i];
        sumY += Y[i];
        sumxY += x[i] * Y[i];
        sumx2 += x[i] * x[i];
    }

    /* Calculate b */
    b = (n * sumxY - sumx * sumY) /
        (n * sumx2 - sumx * sumx);

    /* Calculate A */
    A = (sumY - b * sumx) / n;

    /* Calculate a */
    a = exp(A);

    printf("\nBest fit exponential equation:\n");
    printf("y = %.4f * e^(%.4fx)\n", a, b);

    return 0;
}
