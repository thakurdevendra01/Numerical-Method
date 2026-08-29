#include <stdio.h>

float f(float x, float y)
{
    return x + y;
}

int main()
{
    float x, y, xn, h;
    float k1, k2, k3, k4;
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

        k1 = f(x, y);

        k2 = f(x + h / 2,
               y + h * k1 / 2);

        k3 = f(x + h / 2,
               y + h * k2 / 2);

        k4 = f(x + h,
               y + h * k3);

        y = y + (h / 6) *
            (k1 + 2 * k2 + 2 * k3 + k4);

        x = x + h;
    }

    printf("%.4f\t\t%.4f\n", x, y);

    return 0;
}
