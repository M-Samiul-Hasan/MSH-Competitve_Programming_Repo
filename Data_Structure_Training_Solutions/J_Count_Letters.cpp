#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;
    vector<int> freq(26, 0);
    int n = s.size();
    for(int i = 0; i<n; i++)
    {
        freq[(int) s[i] - 'a']++;
    }
    for(int i = 0; i<26; i++)
    {
        if(freq[i]>0)
        {
            char a = i + 'a';
            cout << a << " : " << freq[i] << endl;
        }
    }
    return 0;
}