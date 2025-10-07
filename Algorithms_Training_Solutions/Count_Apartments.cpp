#include <bits/stdc++.h>
using namespace std;

char building[1001][1001];
bool vis[1001][1001];

vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;

bool valid(int ci, int cj)
{
    if(ci < 0 || ci >= n || cj < 0 || cj >= m)
        return false;
    return true;
}

void dfs(int si, int sj)
{
    vis[si][sj] = true;
    for(int i = 0; i<4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj +d[i].second;
        if(valid(ci, cj) && !vis[ci][cj] && building[ci][cj] != '#')
            dfs(ci, cj);
    }
}

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> building[i][j];
        }
    }
    memset(vis, false, sizeof(vis));

    int cnt = 0;

    for(int i = 0; i<n; i++)
    {
        for(int j = 0; j<m; j++)
        {
            if(!vis[i][j] && building[i][j] == '.')
            {
                dfs(i, j);
                cnt++;
            }
        }
    }
    cout << cnt;
    return 0;
}