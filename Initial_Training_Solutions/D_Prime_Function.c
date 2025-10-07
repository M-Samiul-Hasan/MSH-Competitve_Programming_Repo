#include <stdio.h>
#include<math.h>
void prime_checker()
{
    int n;
    scanf("%d", &n);
    if (n == 2 || n == 3)
    {
        printf("YES\n");
    }
    else if(n==1)
    {
        printf("NO\n");
    }
    else if(n>3)
    {
        int prime = 1;
        for (int i = 2; i <= sqrt(n); i++)
        {
            if (n % i == 0)
            {
                prime = 0;
            }
        }
        if (prime == 1)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}
int main()
{
    int t, n;
    scanf("%d", &t);
    for (int i = 0; i < t; i++)
    {
        prime_checker();
    }
    return 0;
}