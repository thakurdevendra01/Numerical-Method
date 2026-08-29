#include <stdio.h>

int main() {
    int n, i;
    float x[20], y[20];
    float sumx = 0, sumy = 0;
    float sumxy = 0, sumx2 = 0;
    float a, b;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter x values: ");
    for (i = 0; i < n; i++)
        scanf("%f", &x[i]);

    printf("Enter y values: ");
    for (i = 0; i < n; i++)
        scanf("%f", &y[i]);

    for (i = 0; i < n; i++) {
        sumx += x[i];
        sumy += y[i];
        sumxy += x[i] * y[i];
        sumx2 += x[i] * x[i];
    }

    b = (n * sumxy - sumx * sumy) /
        (n * sumx2 - sumx * sumx);

    a = (sumy - b * sumx) / n;

    printf("\nFitted equation:\n");
    printf("y = %.4f + %.4fx\n", a, b);

    return 0;
}
