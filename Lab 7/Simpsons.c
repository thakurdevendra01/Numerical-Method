#include <stdio.h>
#include <math.h>

double f(double x)
{
    return x * x;
}

int main()
{
    int n, i;
    double a, b, h, x;
    double trap_simple, trap_composite;
    double simpson13_simple, simpson13_composite;
    double simpson38_simple, simpson38_composite;
    double sum;

    printf("Enter lower limit a: ");
    scanf("%lf", &a);

    printf("Enter upper limit b: ");
    scanf("%lf", &b);

    printf("Enter number of intervals n: ");
    scanf("%d", &n);

    h = (b - a) / n;

    /* Simple Trapezoidal Rule */
    h = b - a;
    trap_simple = (h / 2) * (f(a) + f(b));

    /* Composite Trapezoidal Rule */
    h = (b - a) / n;
    sum = f(a) + f(b);

    for(i = 1; i < n; i++)
    {
        x = a + i * h;
        sum += 2 * f(x);
    }

    trap_composite = (h / 2) * sum;

    /* Simple Simpson 1/3 Rule */
    h = (b - a) / 2;
    x = a + h;

    simpson13_simple =
        (h / 3) * (f(a) + 4 * f(x) + f(b));

    /* Composite Simpson 1/3 Rule */
    h = (b - a) / n;
    sum = f(a) + f(b);

    for(i = 1; i < n; i++)
    {
        x = a + i * h;

        if(i % 2 == 0)
            sum += 2 * f(x);
        else
            sum += 4 * f(x);
    }

    simpson13_composite = (h / 3) * sum;

    /* Simple Simpson 3/8 Rule */
    h = (b - a) / 3;

    simpson38_simple =
        (3 * h / 8) *
        (f(a) + 3 * f(a + h)
        + 3 * f(a + 2 * h) + f(b));

    /* Composite Simpson 3/8 Rule */
    h = (b - a) / n;
    sum = f(a) + f(b);

    for(i = 1; i < n; i++)
    {
        x = a + i * h;

        if(i % 3 == 0)
            sum += 2 * f(x);
        else
            sum += 3 * f(x);
    }

    simpson38_composite = (3 * h / 8) * sum;

    printf("\nNumerical Integration Results\n");

    printf("\nSimple Trapezoidal = %.6lf", trap_simple);
    printf("\nComposite Trapezoidal = %.6lf", trap_composite);

    printf("\n\nSimple Simpson 1/3 = %.6lf",
           simpson13_simple);
    printf("\nComposite Simpson 1/3 = %.6lf",
           simpson13_composite);

    printf("\n\nSimple Simpson 3/8 = %.6lf",
           simpson38_simple);
    printf("\nComposite Simpson 3/8 = %.6lf",
           simpson38_composite);

    return 0;
}
