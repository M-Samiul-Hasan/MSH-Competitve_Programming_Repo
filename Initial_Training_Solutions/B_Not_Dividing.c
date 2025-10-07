#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int k = 0; k < t; k++)
    {
        int n, op;
        scanf("%d", &n);
        int a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%d", &a[i]);
        }
        for (int i = 0; i < n; i++)
        {
            if (a[i] == 1 && op <= 2*n)
            {
                a[i] += 1;
                op++;
            }
        }
        for (int i = 0; i < n - 1; i++)
        {
            while (a[i + 1] % a[i] == 0 && op <= 2*n)
            {
                a[i + 1] += 1;
                op++;
            }
        }
        for (int i = 0; i < n; i++)
        {
            printf("%d ", a[i]);
        }
        printf("\n");
    }
    return 0;
}