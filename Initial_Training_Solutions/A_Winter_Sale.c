#include<stdio.h>
int main()
{
    float d, dp;
    scanf("%f %f", &d, &dp);
    double price = (100 / (100-d)) * dp;
    printf("%.2lf", price);
    return 0;
}