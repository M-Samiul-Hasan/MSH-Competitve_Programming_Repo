#include<stdio.h>
#include<math.h>
#include<limits.h>
int main()
{
    int n, k;
    scanf("%d %d", &n, &k);
    int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int group_iterator = 0;
    int i = 1;
    for(; group_iterator<n;)
    {
        int min = INT_MAX;
        for(int j = group_iterator; j<(i*k) && j<n; j++)
        {
            if(a[j] < min)
            {
                min = a[j];
            }
        }
        printf("%d ", min);
        group_iterator = group_iterator + k;
        i++;
    }
    return 0;
}