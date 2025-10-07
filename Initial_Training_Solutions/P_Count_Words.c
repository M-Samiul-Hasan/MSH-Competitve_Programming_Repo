#include<stdio.h>
int main()
{
    char s[1000001];
    fgets(s, 1000001, stdin);
    int count = 0;
    for(int i = 0; s[i] != '\0'; i++)
    {
        if(s[i] == ' ')
        {
            count++;
        }
    }
    printf("%d", count);
    
    return 0;
}