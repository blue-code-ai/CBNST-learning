#include <stdio.h>

float fun(int);

int main()
{
    printf("Name: Manthan\n");
    printf("\nSimpson's 3/8th Method of Numerical Interpolation\n");

    int n, a, b, i;
    float h, sum = 0, result;

    printf("Enter range: \n");
    scanf("%d", &n);

    printf("Enter lower limit: \n");
    scanf("%d", &a);

    printf("Enter upper limit: \n");
    scanf("%d", &b);

    h = (float)(b - a) / n;
    sum = fun(a) + fun(b);

    for (i = 1; i < n; i++)
    {
        if (i % 3 == 0)
            sum += 2 * fun(a + i * h);
        else
            sum += 3 * fun(a + i * h);
    }

    result = sum * 3 / 8 * h;

    printf("%f\n", result);
}

float fun(int x)
{
    float val;
    val = 1 / (1 + (x * x));
    return val;
}