#include<stdio.h>
#include<math.h>
int main()
{
    int n;
    scanf("%d", &n);
    for(int i = 1; i<=n; i++)
    {
        for(int j = 1; j<= n; j++)
        {
            if(j - i == 0 && i<=ceil(n/2))
            {
                printf("\\");
            }
            else if(i==j && i == (ceil(n/2)+1)) 
            {
                printf("X");
            }
            else if(j - i == 0 && i>=ceil(n/2))
            {
                printf("\\");
            }
            else if( i+j == n+1)
            {
                printf("/");
            }
            else
                printf("*");  
        }
        printf("\n");
    }
    return 0;
}