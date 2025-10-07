#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for (int k = 0; k < t; k++)
    {
        int d, l, r;
        scanf("%d %d %d", &d, &l, &r);
        if (d < l)
        {
            printf("Too Early\n");
        }
        else if (d >= l && d <= r)
        {
            printf("Take second dose now\n");
        }
        else if (d > r)
        {
            printf("Too Late\n");
        }
    }
    return 0;
}