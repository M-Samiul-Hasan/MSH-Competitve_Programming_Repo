#include <stdio.h>
#include <string.h>

int is_palindrome(char s[])
{
    int len = strlen(s);
    int tracker = 1;
    for(int i = 0, j = len-1; i<j; i++, j--)
    {
        if(s[i] != s[j])
        {
            tracker--;
            break;
        }  
    }
    return tracker;
}

int main()
{
    char s[1001];
    scanf("%s", &s);
    int tracker = is_palindrome(s);
    if(tracker == 1)
    printf("YES");
    else if(tracker == 0)
    printf("NO");
    return 0;
}