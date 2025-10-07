#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for(int k = 0; k<t; k++)
    {
        int a, b, x;
        scanf("%d %d %d", &a, &b, &x);
        int yr = (b-a)/x;
        printf("%d\n", yr);
    }
    return 0;
}