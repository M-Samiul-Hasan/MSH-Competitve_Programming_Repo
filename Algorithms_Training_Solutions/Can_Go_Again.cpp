#include <bits/stdc++.h>
using namespace std;

long long int n, e;
long long int adj_mat[1005][1005];
bool cycle = false;

int main()
{
    cin >> n >> e;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                adj_mat[i][j] = 0;
            else
                adj_mat[i][j] = 1e18;
        }
    while (e--)
    {
        long long int a, b, c;
        cin >> a >> b >> c;
        adj_mat[a][b] = min(adj_mat[a][b], c);
    }
    for (int k = 1; k <= n; k++)
    {
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
            {
                if (adj_mat[i][k] != 1e18 && adj_mat[k][j] != 1e18)
                    if (adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j])
                        adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
            }
    }
    for (int i = 1; i <= n; i++)
    {
        if (adj_mat[i][i] < 0)
            cycle = true;
    }
    long long int s, q, d;
    cin >> s >> q;
    if (cycle)
    {
        cout << "Negative Cycle Detected" << endl;
        return 0;
    }
    else
    {
        while (q--)
        {
            cin >> d;
            if (adj_mat[s][d] != 1e18)
                cout << adj_mat[s][d] << endl;
            else
                cout << "Not Possible" << endl;
        }
    }

    return 0;
}