#include <stdio.h>
void sum(long long int a, long long int b)
{
    long long int sum = 0;
    sum = ((b - a + 1) * (a + b))/2;
    printf("%lld\n", sum);
}
void sum_even(long long int a, long long int b)
{
    long long int sum_even = 0;
    if(a%2 != 0)
        a +=1;
    if(b%2 != 0)
        b -= 1;
    sum_even = ((((b-a)/2)+1)*(a+b))/2;
    printf("%lld\n", sum_even);
}
void sum_odd(long long int a, long long int b)
{
    long long int sum_odd = 0;
    if(a%2 == 0)
        a +=1;
    if(b%2 == 0)
        b -= 1;
    sum_odd = ((((b-a)/2)+1)*(a+b))/2;
    printf("%lld\n", sum_odd);
}

int main()
{
    long long int a, b;
    scanf("%lld %lld", &a, &b);

    if (a > b)
    {
        sum(b, a);
        sum_even(b, a);
        sum_odd(b,a);
    }
    else
    {
        sum(a, b);
        sum_even(a, b);
        sum_odd(a, b);
    }

    return 0;
}