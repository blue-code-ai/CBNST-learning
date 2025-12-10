#include <stdio.h>

#define F(x, y) (-(y * y) / (x + y))

int main() {
    printf("Name: Manthan\n");
    printf("\nEuler's Method\n");

    float x0, y0, h, xn, x, y;

    printf("Enter the values: x0, y0, h, xn: ");
    scanf("%f%f%f%f", &x0, &y0, &h, &xn);

    printf("X=%f Y=%f", x0, y0);

    while (x0 + h <= xn + 0.0001) {
        y = y0 + h * F(x0, y0);
        x = x0 + h;

        printf("\nX=%f Y=%f", x, y);

        x0 = x;
        y0 = y;
    }

    return 0;
}
