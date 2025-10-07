#include <stdio.h>
#include <string.h>

// void printer(char n[], int len, int i)
// {
//     if(i == len)
//     {
//         return;
//     }
//     printf("%c ", n[i]);
//     printer(n, len, i+1);
// }
// int main()
// {
//     int t;
//     scanf("%d", &t);
//     for(int k = 0; k<t; k++)
//     {
//         char n[100001];
//         scanf("%s", &n);
//         int len = strlen(n);
//         printer(n, len, 0);
//         printf("\n");
//     }
//     return 0;
// }
void printer(int n)
{
    if(n == 0)
    {
        return;
    }
    printer(n/10);
    int rem = n%10;
    printf("%d ", rem);
}

int main()
{
    int t;
    scanf("%d", &t);
    for (int k = 0; k < t; k++)
    {
        int n;
        scanf("%d", &n);
        printer(n);
        if(n == 0)
        {
            printf("%d", n);
        }
        printf("\n");
    }
    return 0;
}