#include <stdio.h>

int main(){
    printf("Name: Manthan\n");
    printf("\nGauss's Forword Method of Interpolation\n\n");

    int n, i, j;
    float ax[10], ay[10], x, y = 0, h, p, diff[20][20], y1, y2, y3, y4;
    
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("\n");
    
    for (i = 0; i < n; i++){
        printf("Enter the value of x%d: ", i + 1);
        scanf("%f", &ax[i]);
    }
    
    printf("\n");
    
    for (i = 0; i < n; i++){
        printf("Enter the value of y%d: ", i + 1);
        scanf("%f", &ay[i]);
    }
    
    printf("\nEnter the value of x for which you want the value of y: ");
    scanf("%f", &x);
    
    h = ax[1] - ax[0];
    
    for (i = 0; i < n - 1; i++){
        diff[i][1] = (ay[i + 1] - ay[i]) / h;
    }
    
    for (j = 2; j <= 4; j++){
        for (i = 0; i < n - j; i++){
            diff[i][j] = (diff[i + 1][j - 1] - diff[i][j - 1]) / (ax[i + j] - ax[i]);
        }
    }

    i = 0;
    
    while (ax[i] < x){
        i++;
    }

    p = (x - ax[i]) / h;
    y1 = diff[i][1] * p;
    y2 = diff[i][2] * p * (p - 1) / 2;
    y3 = diff[i][3] * p * (p - 1) * (p - 2) / 6;
    y4 = diff[i][4] * p * (p - 1) * (p - 2) * (p - 3) / 24;
    y = ay[i] + y1 + y2 + y3 + y4;
    
    printf("\nWhen x=%.4f, y=%.8f\n", x, y);
}