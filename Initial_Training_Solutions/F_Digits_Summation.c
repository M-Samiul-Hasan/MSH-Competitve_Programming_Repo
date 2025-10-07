#include<stdio.h>
int main()
{
    long long int a, b;
    scanf("%lld %lld", &a, &b);
    int rem1 = a%10, rem2 = b%10;
    int sum = rem1 + rem2;
    printf("%d", sum);
    return 0;
}