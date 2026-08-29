#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    float x[20], y[20];
    float sumX = 0, sumX2 = 0, sumY = 0, sumXY = 0;
    float a, b;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter X and Y values:\n");

    for(i = 0; i < n; i++) {
        scanf("%f %f", &x[i], &y[i]);

        sumX += x[i];
        sumY += y[i];
        sumX2 += x[i] * x[i];
        sumXY += x[i] * y[i];
    }

    // This calculates a simple polynomial of degree 1
    b = (n * sumXY - sumX * sumY) /
        (n * sumX2 - sumX * sumX);

    a = (sumY - b * sumX) / n;

    printf("\nRegression Equation:\n");
    printf("Y = %.2f + %.2fX\n", a, b);

    return 0;
}
