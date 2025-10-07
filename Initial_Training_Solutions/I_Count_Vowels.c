#include<stdio.h>


int vowel_counter(char s[], int i)
{

    if(s[i] == '\0')
    {
        return 0;
    }
    int count = vowel_counter(s, i+1);
    if(s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U')
    {
        count++;
    }
    else if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
    {
        count++;
    }
    return count;
}

int main()
{
    char s[201];
    fgets(s, 201, stdin);
    int count = vowel_counter(s, 0);
    printf("%d", count);
    return 0;
}