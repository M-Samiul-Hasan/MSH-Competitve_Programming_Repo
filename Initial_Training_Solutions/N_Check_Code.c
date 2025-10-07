#include<stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    char s[22];
    scanf("%s", &s);
    int code = 0;
    for(int i = 0; s[i] != '\0'; i++)
    {
        if(s[a] == '-' && (s[i]>='0' && s[i]<='9'))
        {
            code = 1;
        }
        else
        {
            code = 0;
        }
    }
    if(code == 0)
    {
        printf("No");
    }
    else
    {
        printf("Yes");
    }
    return 0;
}