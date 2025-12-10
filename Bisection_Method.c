#include <stdio.h>
#include <math.h>

#define F(x) ((x) * log10(x) - 1.2)

void bisection();

int n, count = 1;
float root;

int main()
{
    printf("Name: Manthan\n");
    printf("\nSolution by BISECTION method\n");
    printf("\nThe equation is: ");
    printf("\n\t\t\tx*log(x) - 1.2 = 0\n\n");
    printf("Enter the number of iterations: ");
    scanf("%d", &n);

    bisection();
}

void bisection()
{
    float x0, x1, x2;
    float f0, f1, f2;
    int i = 0;

    for (x2 = 1; ; x2++)
    {
        f2 = F(x2);
        if (f2 > 0)
        {
            break;
        }
    }

    for (x1 = x2 - 1;; x1++)
    {
        f1 = F(x1);
        if (f1 < 0)
        {
            break;
        }
    }

    printf("\n\t\t ITERATIONS\t\t ROOTS\n");

    for (count = 1; count <= n; count++)
    {
        x0 = (x1 + x2) / 2.0;
        f0 = F(x0);

        if (f0 == 0)
        {
            root = x0;
        }
        else if (f0 < 0)
        {
            x1 = x0;
        }
        else if (f0 > 0)
        {
            x2 = x0;
        }
        printf("\n\t\t ITERATION %d", count);
        printf("\t :\t %f", x0);
    }

    printf("\n\n\n\t\t\t Root = %.4f", x0);
    printf("\n\t\t\t Iterations = %d\n", count - 1);
}