#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for(int i = 0; i<n; i++)
    {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    while(q--)
    {
        int s;
        cin >> s;
        int flag = 0;
        int l = 0, r= n-1;
        while(l <= r)
        {
            int mid = (l + r)/2;
            if(a[mid] == s)
            {
                flag = 1;
                break;
            }
            else if(a[mid] > s)
            {
                r = mid - 1;
            }
            else 
            {
                l = mid + 1;
            }
        }
        (flag == 1)? cout << "found" : cout << "not found";
        cout << endl;
    }
    return 0;
}