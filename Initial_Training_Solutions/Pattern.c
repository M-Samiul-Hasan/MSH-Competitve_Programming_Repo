#include<stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int item = 1;
    int spacer = n-1;
    for(int i = 1; i<=n; i++)
    {
        for(int k = spacer; k>=1; k--)
        {
            printf(" ");
        }
        for(int j = 1; j<=item; j++)
        {
            if(i%2 != 0)
            {
                printf("#");
            }
            else if(i%2 == 0)
            {
                printf("-");
            }
        }
        printf("\n");
        item += 2;
        spacer--;
    }
    item -= 4;
    for(int i = n+1; i<2*n; i++)
    {
        for(int k = 1; k<=i-n; k++)
        {
            printf(" ");
        }
        for(int j = 1; j<=item; j++)
        {
            if(i%2 != 0)
            {
                printf("#");
            }
            else if(i%2 == 0)
            {
                printf("-");
            }
        }
        printf("\n");
        item -= 2;
    }
    
    return 0;
}
