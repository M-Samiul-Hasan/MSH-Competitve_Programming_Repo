#include<stdio.h>
int main()
{
    int n1, n2;
    scanf("%d %d", &n1, &n2);
    int count, y;
    for(int i = n1; i<=n2; i++)
    {
        int n = i;
        count = 0, y = 0;
        while(n!=0)
        {
            int rem;
            rem = n%10;
            n /= 10;
            if(rem == 4 || rem == 7)
            {
                y++;
            }
            count++;
        }
        if(count == y)
        {
            printf("%d ", i);
        }
        else
        {
            y = -1;
        }
    }
    if(y<0)
        {
            printf("-1");
        }

    return 0;
}