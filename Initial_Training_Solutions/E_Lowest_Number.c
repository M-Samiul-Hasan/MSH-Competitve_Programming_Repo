#include<stdio.h>
#include<limits.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int min = INT_MAX, pos = 0;
    for(int j = 0; j<n; j++)
    {
        if(a[j]<min)
        {
            min = a[j];
            pos =j+1;
        }
        else if(a[j] == min)
        {
            continue;
        }
    }
    printf("%d %d", min, pos);
    return 0;
}