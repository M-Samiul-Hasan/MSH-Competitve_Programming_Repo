#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int p = 1;
    for (int i = 0, j = n - 1; j > i; i++, j--)
    {
        if (a[i] != a[j])
        {
            p = 0;
            break;
        }
    }
    p == 0 ? cout << "NO" : cout << "YES";
    return 0;
}