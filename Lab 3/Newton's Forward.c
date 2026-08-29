#include <stdio.h>

float p_cal(float p, int n) {
    float temp = p;
    int i;
    for (i = 1; i < n; i++)
        temp = temp * (p - i);
    return temp;
}

int fact(int n) {
    int f = 1;
    int i;
    for (i = 2; i <= n; i++) f *= i;
    return f;
}

int main() {
    int n, i, j;
    printf("Enter number of data points: ");
    scanf("%d", &n);
    
    float x[n], y[n][n];
    printf("Enter equally spaced x values and y values:\n");
    for(i = 0; i < n; i++) {
        scanf("%f %f", &x[i], &y[i][0]);
    }
    
    float value;
    printf("Enter interpolation point: ");
    scanf("%f", &value);
    
    for (i = 1; i < n; i++) {
        for (j = 0; j < n - i; j++)
            y[j][i] = y[j + 1][i - 1] - y[j][i - 1];
    }
    
    float sum = y[0][0];
    float p = (value - x[0]) / (x[1] - x[0]);
    
    for (i = 1; i < n; i++) {
        sum = sum + (p_cal(p, i) * y[0][i]) / fact(i);
    }
    
    printf("Value at %.4f is %.4f\n", value, sum);
    return 0;
}
