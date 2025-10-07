#include<stdio.h>
void printer(int i)
{
    printf("%d", i);
    if(i != 1)
    {
        printf(" ");
    }
    if(i<=1)
    {
        return;
    }
    i--;
    printer(i);
}

int main()
{
    int n;
    scanf("%d", &n);
    printer(n);
    return 0;
}