#include<stdio.h>
#include<limits.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i = 0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }
    int min = INT_MAX;
    int count = 1;
    for(int i = 0; i<n; i++)
    {
        if(a[i] == min)
        {
            count++;
        }
        if(a[i] != min)
        {
            if(a[i] < min)
            {
                min = a[i];
                count = 1;
            } 
        }
    }
    if(count%2 != 0)
    {
        printf("Lucky");
    }
    else
    {
        printf("Unlucky");
    }
    
    return 0;
}