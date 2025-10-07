#include<bits/stdc++.h>
using namespace std;


int main()
{
    int n, e;
    cin >> n >> e;
    int adj_mat[n][n];
    memset(adj_mat, -1, sizeof(adj_mat));

    while(e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        adj_mat[a][b] = c;
    }
    for(int i = 0; i<n; i++)
        for(int j = 0; j<n; j++)
            adj_mat[i][i] = 1;

    for(int i = 0; i<n; i++)
     {  for(int j = 0; j<n; j++)
            cout << adj_mat[i][j] << " ";
        cout << endl;
     }

    return 0;
}