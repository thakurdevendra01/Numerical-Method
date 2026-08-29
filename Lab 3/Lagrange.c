#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter number of data points: ");
    scanf("%d", &n);
    
    float x[n], y[n], xp, yp = 0, p;
    
    printf("Enter data points (x and y):\n");
    for(i = 0; i < n; i++) {
        scanf("%f %f", &x[i], &y[i]);
    }
    
    printf("Enter interpolation point (xp): ");
    scanf("%f", &xp);
    
    for(i = 0; i < n; i++) {
        p = 1;
        for(j = 0; j < n; j++) {
            if(i != j) {
                p = p * (xp - x[j]) / (x[i] - x[j]);
            }
        }
        yp = yp + p * y[i];
    }
    
    printf("Interpolated value at %.4f is %.4f\n", xp, yp);
    return 0;
}
