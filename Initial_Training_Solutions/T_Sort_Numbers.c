#include <stdio.h>

void sorting(int a[])
{
    for (int i = 0; i < 2; i++)
    {
        for (int j = i + 1; j < 3; j++)
        {
            if (a[i] > a[j])
            {
                int tmp = a[j];
                a[j] = a[i];
                a[i] = tmp;
            }
        }
    }
}
void printer(int a[])
{
    for (int i = 0; i < 3; i++)
    {
        printf("%d\n", a[i]);
    }
}
int main()
{
    int a[3], b[3];
    for (int i = 0; i < 3; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < 3; i++)
    {
        b[i] = a[i];
    }
    sorting(a);
    printer(a);
    printf("\n");
    printer(b);
    return 0;
}