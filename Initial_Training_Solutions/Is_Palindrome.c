#include<stdio.h>
#include<string.h>

int is_palindrome(char s[])
{
    int len = strlen(s);
    int tracker = 0;
    int j = len -1;
    for (int i = 0; i <= len / 2; i++)
    {
        if(s[i] != s[j-i])
        {
            tracker++;
            break;
        }
    }
    if(tracker == 0)
    {
        tracker = 1;
    }
    else
    {
        tracker = 0;
    }
    
    return tracker;

}
int main()
{
    char s[1001];
    scanf("%s", &s);
    int tracker = is_palindrome(s);

    if(tracker ==  1)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }
    return 0;
}