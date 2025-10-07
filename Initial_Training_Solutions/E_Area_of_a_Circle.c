#include<stdio.h>
#include<math.h>
int main()
{
    double pi = 3.141592653;
    double r, area;
    scanf("%lf", &r);
    area = pi * pow(r, 2);
    printf("%.9lf\n", area);
    return 0;
}