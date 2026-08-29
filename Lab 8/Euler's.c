#include <stdio.h>

float f(float x, float y) {
    return x + y;
}

int main() {
    float x, y, h, xn;
    int i, n;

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

    for(i = 0; i <= n; i++) {

        printf("%.4f\t\t%.4f\n", x, y);

        y = y + h * f(x, y);

        x = x + h;
    }

    return 0;
}
