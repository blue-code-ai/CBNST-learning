#include <stdio.h>
#include <math.h>
#define f(x) (3 * x + sin(x) - exp(x))

int main()
{
    printf("Name: Manthan\n");
    printf("\nSolution by FALSE POSITION method\n");
    printf("\nThe equation is: ");
    printf("\n\t\t3*x + sin(x) - exp(x) = 0\n\n");

    int itr, i = 1;
    float x0, x1, x2, f0, f1, f2, root = 0;

    for (x1 = 0;; x1++)
    {
        f1 = f(x1);
        if (f1 > 0)
        {
            break;
        }
    }

    for (x0 = x1 - 1;; x0++)
    {
        f0 = f(x0);
        if (f0 <= 0)
        {
            break;
        }
    }

    printf("x0 = %f\t\t f(x0) = %f", x0, f0);
    printf("\nx1 = %f\t\t f(x1) = %f\n", x1, f1);

    printf("\nEnter the number of iterations: ");
    scanf("%d", &itr);

    for (i = 1; i <= itr; i++)
    {
        printf("\nx0 = %f\t", x0);
        printf("x1 = %f\n", x1);
        f0 = f(x0);
        f1 = f(x1);
        x2 = (x0 - ((x1 - x0) / (f(x1) - f(x0))) * f(x0));
        f2 = f(x2);
        if (f2 == 0.0)
        {
            root = x2;
        }
        else if (f2 < 0.0)
        {
            x1 = x2;
            f1 = f2;
        }
        else if (f2 > 0.0)
        {
            x0 = x2;
            f0 = f2;
        }
        printf("Iteration %d: x2 = %f, f(x2) = %f\n", i, x2, f2);
    }
    printf("\n\t\t Root = %f", x2);
    printf("\n\t\t No of Iterations = %d", i - 1);
}