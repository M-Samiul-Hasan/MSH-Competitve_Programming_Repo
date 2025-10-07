#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int sum = 0;
    for(int j = 0; j<n; j++)
    {
        sum += a[j];
    }
    if(sum<0)
    {
        sum *= -1;
    }
    printf("%d", sum);
    return 0;
}