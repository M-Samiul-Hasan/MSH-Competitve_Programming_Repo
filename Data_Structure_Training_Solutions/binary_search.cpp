#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    int a[n];
    for(int i = 0; i<n; i++)
    {
        cin >> a[i];
    }
    int qq;
    for(int i = 0; i<q; i++)
    {
        cin >> qq;
        int c = 0;
        for(int j = 0; j<n; j++)
        {
            if(qq == a[j])
            {
                cout << "Found" << endl;
                c = 1;
                break;
            }
            else
            {
                continue;
            }
        }
        if(c == 0)
        {
            cout << "Not Found" << endl;
        }
        
    }
    return 0;
}