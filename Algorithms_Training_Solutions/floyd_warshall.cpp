#include <bits/stdc++.h>
using namespace std;

int n, e;
bool cycle = false;
int adj_mat[1005][1005];
int main()
{
    cin >> n >> e;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                adj_mat[i][j] = 0;
            }
            else
                adj_mat[i][j] = INT_MAX;
        }
    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_mat[a][b] = c;
        // adj_mat[b][a] = c; for undirected graph
    }

    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (adj_mat[i][k] != INT_MAX && adj_mat[k][j] != INT_MAX && (adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j]))
                    adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
            }
        }
    }
    for (int i = 0; i < n; i++)
        if (adj_mat[i][i] < 0)
            cycle = true;
    if (cycle)
        cout << "Negative weighted cycle detected.\n";
    else
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (adj_mat[i][j] == INT_MAX)
                    cout << "INF" << " ";
                else
                    cout << adj_mat[i][j] << " ";
            }

            cout << endl;
        }
    }

    return 0;
}