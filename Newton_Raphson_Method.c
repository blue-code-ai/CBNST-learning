#include <stdio.h>
#include <math.h>
#define f(x) (3 * x - cos(x) - 1)
#define df(x) (3 + sin(x))

void nrm();

int main()
{
    printf("Name: Manthan\n");
    printf("\nSolution by NEWTON-RAPHSON METHOD method\n");
    printf("\nThe equation is: ");
    printf("\n\t\t3*x - cos(x) - 1 = 0\n\n");

    nrm();
}

void nrm()
{
    float x0, x1, x2;
    float f0, f1, f2, df0;
    int iterations;

    for (x2 = 1;; x2++)
    {
        f2 = f(x2);
        if (f2 > 0)
        {
            break;
        }
    }

    for (x1 = x2 - 1;; x1++)
    {
        f1 = f(x1);
        if (f1 < 0)
        {
            break;
        }
    }

    printf("The roots of the given equation lies between %f and %f.", x1, x2);

    x0 = (x1 + x2) / 2.0;

    printf("\n\nEnter the number of iterations: ");
    scanf("%d", &iterations);

    for (int i = 1; i < iterations; i++)
    {
        f0 = f(x0);
        df0 = df(x0);
        printf("\n\nx0 = %f, f(x0) = %f and df(x0) = %f", x0, f0, df0);
        x1 = x0 - (f0 / df0);
        printf("\nThen, x1 = %f", x1);
        x0 = x1;
    }
    printf("\n\n\t\tRoot = %f", x0);
    printf("\n\t\tNumber of Iterations = %d", iterations);
}