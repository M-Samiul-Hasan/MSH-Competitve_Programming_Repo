#include<stdio.h>
int main()
{
    int n, m;
    while(scanf("%d %d", &n, &m) !=EOF)
    
    {
    if(n>0 && m>0)
    {
        if(n>m)
        {
            int tmp;
            tmp = m;
            m = n;
            n = tmp;
        }
        int sum = 0;
        for(int i = n; i<=m; i++)
        {
            sum += i;
            printf("%d ", i);
        }
        printf("sum =%d\n", sum);
    }
    else
    {
        break;
    }
    }
    return 0;
}
 
    
