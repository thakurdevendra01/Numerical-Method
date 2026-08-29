#include <stdio.h>

float f(float x, float y)
{
    return x + y;
}

int main()
{
    float x, y, xn, h;
    float k1, k2, yp;
    int n, i;

    printf("Enter initial value of x: ");
    scanf("%f", &x);

    printf("Enter initial value of y: ");
    scanf("%f", &y);

    printf("Enter final value of x: ");
    scanf("%f", &xn);

    printf("Enter step size: ");
    scanf("%f", &h);

    n = (int)((xn - x) / h);

    printf("\n x\t\t y\n");

    for(i = 0; i < n; i++)
    {
        printf("%.4f\t\t%.4f\n", x, y);

        // Predictor
        k1 = f(x, y);
        yp = y + h * k1;

        // Corrector
        k2 = f(x + h, yp);

        y = y + (h / 2) * (k1 + k2);

        x = x + h;
    }

    printf("%.4f\t\t%.4f\n", x, y);

    return 0;
}
