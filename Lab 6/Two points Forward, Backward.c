#include <stdio.h>

float f(float x)
{
    return x * x;
}

int main()
{
    float x, h;
    float forward, backward, central;

    printf("Enter x: ");
    scanf("%f", &x);

    printf("Enter h: ");
    scanf("%f", &h);

    // Two Point Forward Difference
    forward = (f(x + h) - f(x)) / h;

    // Two Point Backward Difference
    backward = (f(x) - f(x - h)) / h;

    // Three Point Central Difference
    central = (f(x + h) - f(x - h)) / (2 * h);

    printf("\nNumerical Differentiation Results\n");

    printf("Forward Difference  = %.4f\n", forward);
    printf("Backward Difference = %.4f\n", backward);
    printf("Central Difference  = %.4f\n", central);

    return 0;
}
