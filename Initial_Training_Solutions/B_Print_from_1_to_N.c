#include<stdio.h>
void printer(int i, int n)
{
    printf("%d\n", i);
    i++;
    if(i>n)
    {
        return;
    }
    printer(i, n);
}
int main()
{
    int n;
    scanf("%d", &n);
    printer(1, n);
    return 0;
}