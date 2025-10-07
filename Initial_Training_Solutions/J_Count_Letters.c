#include<stdio.h>
#include<string.h>
int main()
{
    char a[1000001];
    scanf("%s", &a);
    int freq[26] = {0};
    int n = strlen(a);
    for(int i = 0; i<n; i++)
    {
        int val = a[i] - 'a';
        freq[val]++;
    }
    for (int i = 0; i < 26; i++)
    {
        if(freq[i] != 0)
        {
            char k = i + 'a';
            printf("%c : %d\n", k,  freq[i]);
        }
    }
    return 0;
}