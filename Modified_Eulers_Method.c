#include <stdio.h>

int main() {
    printf("Name: Manthan\n");
    printf("\nModified Euler's Method\n");

    double x0, y0, h, xn;
    printf("Enter the values: x[1], y[1], h, xn: ");
    scanf("%lf %lf %lf %lf", &x0, &y0, &h, &xn);
    
    double x = x0;
    double y = y0;
    printf("X=%.6f Y=%.6f\n", x, y);
    
    for(int n = 1; n <= 50; n++) {
        double f0 = -y;
        double yp = y + h * f0;
        double f1 = -yp;
        y = y + (h / 2.0) * (f0 + f1);
        x += h;
        printf("N=%2d Y=%.6f\n", n, y);
    }
    
    return 0;
}
