#include <stdio.h>
#include <math.h>

/* 
   y1' = y2
   y2' = -y1
*/

void rk4(float *y1, float *y2, float x, float h)
{
    float k1, k2, k3, k4;
    float l1, l2, l3, l4;
    float a, b;

    k1 = *y2;
    l1 = -*y1;

    a = *y1 + h * k1 / 2;
    b = *y2 + h * l1 / 2;

    k2 = b;
    l2 = -a;

    a = *y1 + h * k2 / 2;
    b = *y2 + h * l2 / 2;

    k3 = b;
    l3 = -a;

    a = *y1 + h * k3;
    b = *y2 + h * l3;

    k4 = b;
    l4 = -a;

    *y1 = *y1 + h * (k1 + 2*k2 + 2*k3 + k4) / 6;
    *y2 = *y2 + h * (l1 + 2*l2 + 2*l3 + l4) / 6;
}

float shoot(float slope, float h)
{
    float y = 0;
    float dy = slope;
    float x = 0;
    float end = 3.14159265 / 2;

    while(x < end)
    {
        rk4(&y, &dy, x, h);
        x += h;
    }

    return y;
}

int main()
{
    float s1, s2, s3;
    float f1, f2, f3;
    float h, tolerance;
    int iteration = 0;

    printf("Enter first guess of slope: ");
    scanf("%f", &s1);

    printf("Enter second guess of slope: ");
    scanf("%f", &s2);

    printf("Enter step size: ");
    scanf("%f", &h);

    printf("Enter tolerance: ");
    scanf("%f", &tolerance);

    f1 = shoot(s1, h) - 1;
    f2 = shoot(s2, h) - 1;

    do
    {
        s3 = s2 - f2 * (s2 - s1) / (f2 - f1);

        f3 = shoot(s3, h) - 1;

        s1 = s2;
        f1 = f2;

        s2 = s3;
        f2 = f3;

        iteration++;

    } while(fabs(f3) > tolerance && iteration < 100);

    printf("\nRequired initial slope = %.6f\n", s3);
    printf("Iterations = %d\n", iteration);

    return 0;
}
