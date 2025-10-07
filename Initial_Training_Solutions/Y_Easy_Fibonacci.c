#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int fb1 = 0, fb2 = 1;
    int fbx;
    if (n == 1)
    {
        printf("%d ", fb1);
    }
    else if (n == 2)
    {
        printf("%d %d", fb1, fb2);
    }
    else
    {
        printf("%d %d ", fb1, fb2);
        for (int i = 1; i <= n - 2; i++)
        {
            fbx = fb1 + fb2;
            printf("%d ", fbx);
            fb1 = fb2;
            fb2 = fbx;
        }
    }

    return 0;
}