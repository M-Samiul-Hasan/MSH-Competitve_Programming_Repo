#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, e;
    cin >> n >> e;

    vector<int> adj_list[n];

    while (e--)
    {
        int a, b;
        cin >> a >> b;
        adj_list[a].push_back(b);
    }
    int q;
    cin >> q;
    while (q--)
    {
        int c, d;
        cin >> c >> d;
        bool found = false;
        if (c == d)
            found = true;
        else
        {
            for (int adj : adj_list[c])
            {
                if (adj == d)
                {
                    found = true;
                    break;
                }
            }
        }

        if (!found)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }
    return 0;
}