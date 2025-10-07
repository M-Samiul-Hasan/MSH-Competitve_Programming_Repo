#include<stdio.h>
#include<limits.h>

void max_number(int a[], int max, int n, int i)
{
    if(i == n)
    {
        printf("%d", max);
        return;
    }
    if(a[i] > max)
    {
        max = a[i];
    }
    max_number(a, max, n, i+1);
}
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int max = INT_MIN;
    max_number(a, max, n, 0);
    return 0;
}