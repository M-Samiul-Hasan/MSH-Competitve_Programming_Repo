#include<stdio.h>

void factorial(long long int n, long long int mul)
{
    if(n == 1)
    {
        printf("%lld\n", mul);
        return;
    }
    mul *= n;
    factorial(n-1, mul);
    
}
int main()
{
    long long int n;
    scanf("%lld", &n);
    factorial(n, 1);
    return 0;
}