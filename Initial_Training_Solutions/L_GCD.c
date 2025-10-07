#include<stdio.h>
#include<limits.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int i = 1, j = 1;
    int max = INT_MIN;
    while(i<=a && j<=b)
    {
        if(a%i == 0 && b%j == 0)
        {
            if(max<i)
            {
                max = 2*i - i;
            }
        }
        i++; j++;
    }
    printf("%d\n", max);
    return 0;
}