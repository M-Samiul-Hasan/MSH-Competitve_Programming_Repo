#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long int a[n], b[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%lld", &a[i]);
    }
    for (int i = 0; i < n; i++)
    {
        scanf("%lld", &b[i]);
    }
    long long int sum_1 = 0;
    long long int sum_2 = 0;

    for(int i = 0; i<n; i++)
    {
        sum_1 += a[i];
        sum_2 += b[i];
    }
    if (sum_1 == sum_2)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
    return 0;
}