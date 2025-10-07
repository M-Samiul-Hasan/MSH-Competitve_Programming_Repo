#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        int flag = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for(int i = 0; i<n-1; i++)
        {
            if(a[i] > a[i+1])
            {
                flag = 1;
                break;
            }
        }
        (flag==1)? cout << "NO" : cout << "YES";
        cout << endl;
    }

    return 0;
}