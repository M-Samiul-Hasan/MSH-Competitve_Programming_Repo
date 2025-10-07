#include<stdio.h>
#include<string.h>

int main()
{
    int t;
    scanf("%d", &t);
    for(int k = 1; k<=t; k++)
    {
        char a[51], b[51];
        scanf("%s %s", &a, &b);
        int len_a = strlen(a), len_b = strlen(b);
        
        char c[51];
        for(int i = 0; i<len_a; i++)
        {
            if(a[i] != '\0')
                c[i+i] = a[i];
            else
                break;
        }
        for(int i = 0; i<len_b; i++)
        {
            if(a[i] != '\0')
                c[i+i+1] = b[i];
            else
                c[i+i] = b[i];
        }
        c[len_a+len_b] = '\0';

        printf("%s\n", c);
    }
    
    return 0;
}