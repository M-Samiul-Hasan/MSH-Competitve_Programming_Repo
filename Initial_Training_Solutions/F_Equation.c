#include<stdio.h>
#include<math.h>

void equation()
{
    long long int x, n;
    scanf("%lld %lld", &x, &n);
    long long int sum = -1;
    for(int i = 0; i<=n; i+=2)
    {
        sum += pow(x, i);
    }
    printf("%lld", sum);
}
int main()
{
    equation();
    return 0;
}