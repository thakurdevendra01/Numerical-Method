#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter number of data points: ");
    scanf("%d", &n);
    
    float x[n], y[n][n], xp, y_val = 0, term = 1;
    
    printf("Enter data points (x and y):\n");
    for(i = 0; i < n; i++) {
        scanf("%f %f", &x[i], &y[i][0]);
    }
    
    printf("Enter interpolation point (xp): ");
    scanf("%f", &xp);
    
    for(j = 1; j < n; j++) {
        for(i = 0; i < n - j; i++) {
            y[i][j] = (y[i+1][j-1] - y[i][j-1]) / (x[i+j] - x[i]);
        }
    }
    
    y_val = y[0][0];
    for(i = 1; i < n; i++) {
        term = term * (xp - x[i-1]);
        y_val += term * y[0][i];
    }
    
    printf("Interpolated value at %.4f is %.4f\n", xp, y_val);
    return 0;
}
