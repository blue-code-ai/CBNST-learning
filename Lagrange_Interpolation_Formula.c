#include <stdio.h>

#define MAX 10

int main()
{
    printf("Name: Manthan\n");
    printf("\nLagrange Interpolation Formula\n\n");

    float x[MAX], y[MAX], k = 0, z, nr, dr;
    int i, j, m;
    
    printf("\nEnter the number of data points: ");
    scanf("%d", &m);
    printf("\nEnter the x values: ");
    
    for (i = 0; i < m; i++)
        scanf("%f", &x[i]);
    printf("\nEnter the y values: ");
    for (i = 0; i < m; i++)
        scanf("%f", &y[i]);
    printf("\nEnter the value of Z to be calculated: ");
    scanf("%f", &z);
    
    for (i = 0; i < m; i++)
    {
        nr = 1;
        dr = 1;
        for (j = 0; j < m; j++)
        {
            if (j != i)
            {
                nr *= (z - x[j]);
                dr *= (x[i] - x[j]);
            }
        }
        k += ((nr / dr) * y[i]);
    }
    
    printf("\nFinal result = %f\n", k);
}