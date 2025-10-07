#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    long long int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%lld", &a[i]);
    }
    long long int freq[n];
    for(int i = 0; i<n; i++)
    {
        freq[i] = 0;
    }
    for(int i = 0; i<n; i++)
    {
        while(1)
        {
            long long int rem = a[i] % 2;
            a[i] = a[i] / 2;
            if(rem == 0)
            {
                freq[i]++;
            }
            else
            {
                break;
            }
        }
    }
    long long int max = INT_MIN;
    for(int i = 0; i<n; i++)
    {
        if(freq[i]>max)
        {
            max = freq[i];
        }
    }
    printf("%lld", max);
    return 0;
}