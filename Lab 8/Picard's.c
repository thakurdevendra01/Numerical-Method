#include <stdio.h>

int main() {
    float x0, y0, x, h;
    float y, f;
    int n, i;

    printf("Enter initial value of x: ");
    scanf("%f", &x0);

    printf("Enter initial value of y: ");
    scanf("%f", &y0);

    printf("Enter value of x: ");
    scanf("%f", &x);

    printf("Enter number of iterations: ");
    scanf("%d", &n);

    h = x - x0;

    y = y0;

    for(i = 1; i <= n; i++) {

        /*
           Example:
           dy/dx = x + y

           Using simple Picard approximation
        */

        f = x + y;

        y = y0 + h * f;

        printf("Iteration %d: y = %.6f\n", i, y);
    }

    printf("\nApproximate value of y = %.6f\n", y);

    return 0;
}
