#include<stdio.h>
int main()
{
    int n, a, b;
    scanf("%d %d %d", &n, &a, &b);
    int sum = 0;
    for(int i = 1; i<=n; i++)
    {
        int c = i;
        int sum1 = 0;
        while(c!=0)
        {
            int rem = c%10;
            c /= 10;
            sum1 += rem;
        }
        if(sum1 >= a && sum1 <= b)
            {
                sum += i;
            }
    }
    printf("%d", sum);
    return 0;
}