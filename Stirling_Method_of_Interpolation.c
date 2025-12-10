#include <stdio.h>
int main()
{
    printf("Name: Manthan\n");
    printf("\nStirling's Method of Interpolation\n");

    int n, i, j;
    float ax[10], ay[10], h, p, diff[20][20], x, y, y1, y2, y3, y4;
    
    printf("\nEnter the number of terms: ");
    scanf("%d", &n);
    printf("\n");
    
    for (i = 0; i < n; i++)
    {
        printf("Enter the value for x%d: ", i + 1);
        scanf("%f", &ax[i]);
    }
    
    printf("\n");
    
    for (i = 0; i < n; i++)
    {
        printf("Enter the value for y%d: ", i + 1);
        scanf("%f", &ay[i]);
    }
    
    printf("\nEnter the value of x for which you want the value of y: ");
    scanf("%f", &x);
    
    h = ax[1] - ax[0];
    
    for (i = 0; i < n - 1; i++)
    {
        diff[i][1] = (ay[i + 1] - ay[i]) / h;
    }
    
    for (j = 2; j <= 4; j++)
    {
        for (i = 0; i < n - j; i++)
        {
            diff[i][j] = diff[i + 1][j - 1] - diff[i][j - 1];
        }
    }
    
    i = 0;
    
    do
    {
        i++;
    } while (ax[i] < x);
    
    p = (x - ax[i - 1]) / h;
    y1 = p * (diff[i - 1][1] + diff[i][1]) / 2;
    y2 = p * p * diff[i][2] / 2;
    y3 = p * p * (p - 1) * diff[i - 1][3] / 6;
    y4 = p * (p - 1) * (p - 2) * diff[i - 2][4] / 24;
    y = ay[i - 1] + y1 + y2 + y3 + y4;
    
    printf("\n\n When x = %.2f, y = %.8f", x, y);
}