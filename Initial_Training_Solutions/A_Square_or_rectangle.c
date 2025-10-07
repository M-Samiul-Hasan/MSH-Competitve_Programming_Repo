#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    for(int j = 1; j<=t; j++)
    {
        int w, l;
        scanf("%d %d", &w, &l);
        if(w == l)
        {
            printf("Square\n");
        }
        else
        {
            printf("Rectangle\n");
        }
    }
    return 0;
}