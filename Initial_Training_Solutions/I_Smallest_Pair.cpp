#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    for (int k = 0; k < t; k++)
    {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        int min = INT_MAX;
        int val  = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = i + 1; j < n; j++)
            {
                val = a[i] + a[j] + (j+1)  - (i+1);
                if (val <= min)
                {
                    min = val;
                }
            }
        }
        cout << min << endl;
        
    }
    return 0;
}