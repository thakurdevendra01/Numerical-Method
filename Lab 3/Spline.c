#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of data points: ");
    scanf("%d", &n);
    
    float x[n], y[n];
    printf("Enter data points (x and y):\n");
    for(i = 0; i < n; i++) {
        scanf("%f %f", &x[i], &y[i]);
    }
    
    float xp;
    printf("Enter interpolation point (xp): ");
    scanf("%f", &xp);
    
    // Simple linear spline / segment check fallback for lightweight C representation
    float val = 0;
    for(i = 0; i < n - 1; i++) {
        if(xp >= x[i] && xp <= x[i+1]) {
            val = y[i] + (y[i+1] - y[i]) / (x[i+1] - x[i]) * (xp - x[i]);
            break;
        }
    }
    
    printf("Interpolated Spline value at %.4f is approx %.4f\n", xp, val);
    return 0;
}
