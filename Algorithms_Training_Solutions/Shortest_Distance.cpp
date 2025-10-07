#include <bits/stdc++.h>
using namespace std;

long long int n, e;
long long int adj_mat[1005][1005];

int main()
{
    cin >> n >> e;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
        {
            if (i == j)
                adj_mat[i][j] = 0;
            else
                adj_mat[i][j] = LLONG_MAX;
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
                if (adj_mat[i][k] != LLONG_MAX && adj_mat[k][j] != LLONG_MAX)
                    if (adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j])
                        adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
            }
    }

    long long int s, q, d;
    cin >> q;
    while (q--)
    {
        cin >> s >> d;
        if (adj_mat[s][d] != LLONG_MAX)
            cout << adj_mat[s][d] << endl;
        else
            cout << "-1" << endl;
    }

    return 0;
}