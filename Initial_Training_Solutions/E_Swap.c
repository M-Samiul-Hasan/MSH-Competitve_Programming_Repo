#include<stdio.h>
void swap()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int tmp = b;
    b = a;
    a = tmp;
    printf("%d %d", a, b);
}
int main()
{
    swap();
    return 0;
}