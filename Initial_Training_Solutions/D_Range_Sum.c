#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for(int k = 1; k<=t; k++)
    {
        long long int n1, n2;
        long long int sum = 0;
        scanf("%lld %lld", &n1, &n2);
        sum = (n2*(n2+1)/2) - ((n1-1)*n1/2);
        printf("%lld\n", sum);
    }
    return 0;
}