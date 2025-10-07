#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int p = 0;
    for(int i = 2; i<n; i++)
    {
  
        if(n%i == 0)
        {
            p=1;
        }
    }
    if(p==1)
    {
        printf("NO");
    }
    else
    {
        printf("YES");
    }
    return 0;
}