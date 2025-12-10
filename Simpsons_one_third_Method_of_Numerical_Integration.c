#include <stdio.h>
#include <math.h>

float fun(float);

int main()
{
    printf("Name: Manthan\n");
    printf("\nSimpson's 1/3rd Method of Numerical Interpolation\n");

    float result = 1, a, b, sum, h;
    int i, n;

    printf("\nEnter the range ");
    printf("\nLower Limit a: ");
    scanf("%f", &a);

    printf("\nUpper limit b: ");
    scanf("%f", &b);

    printf("\n\nEnter number of subintervals: ");
    scanf("%d", &n);

    h = (b - a) / n;
    sum = 0;
    sum = fun(a) + 4 * fun(a + h) + fun(b);
    
    for (i = 3; i < n; i += 2)
    {
        sum += 2 * fun(a + (i - 1) * h) + 4 * fun(a + i * h);
    }
    
    result = sum * h / 3;
    
    printf("\n\nValue of integral is %6.4f\t", result);
}

float fun(float x)
{
    float temp;
    temp = 1 / (1 + (x * x));
    return temp;
}