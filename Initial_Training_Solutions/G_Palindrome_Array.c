#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int match = 0;
    for(int j = 0;j<(floor)(n/2);j++)
    {
        if(a[j] == a[n-1-j])
        {
            match +=1;
        }
    }
    if(match == floor(n/2))
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}