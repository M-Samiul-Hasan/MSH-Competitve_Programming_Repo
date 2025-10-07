#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long int f1 = 0, f2 = 1;
    long long int fx;
    if(n == 1)
    {
        printf("%lld", f1);
    }
    else if(n == 2)
    {
        printf("%lld", f2);
    }
    else
    {
        for(int i = 0; i<n-2; i++)
        {
            fx = f1+f2;
            f1 = f2;
            f2 = fx;
        }
        printf("%lld", fx);
    }
    return 0;
}