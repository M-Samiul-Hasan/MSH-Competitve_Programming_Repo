#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int spacer = n-1;
    for(int i = 1; i<=n; i++)
    {
        for(int j = 1; j<=spacer; j++)
        {
            printf(" ");
        }
        for(int k = i; k>=1; k--)
        {
            printf("%d", k);
        }
        printf("\n");
        spacer--;
    }
    return 0;
}