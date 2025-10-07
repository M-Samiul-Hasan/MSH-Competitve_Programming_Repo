#include <bits/stdc++.h>
using namespace std;

char building[1001][1001];
bool vis[1001][1001];

vector<pair<int, int>> d = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
int n, m;

bool valid(int ci, int cj)
{
    if (ci < 0 || ci >= n || cj < 0 || cj >= m)
        return false;
    return true;
}

int dfs(int si, int sj)
{
    vis[si][sj] = true;
    int room = 1;
    for (int i = 0; i < 4; i++)
    {
        int ci = si + d[i].first;
        int cj = sj + d[i].second;
        if (valid(ci, cj) && !vis[ci][cj] && building[ci][cj] != '#')
            room += dfs(ci, cj);
    }
    return room;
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

    vector<int> rooms;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (!vis[i][j] && building[i][j] == '.')
            {
                rooms.push_back(dfs(i, j));
            }
        }
    }
    if (rooms.empty())
    {
        cout << 0 << endl;
    }
    else
    {
        sort(rooms.begin(), rooms.end());
        for (int room : rooms)
        {
            cout << room << " ";
        }
    }

    return 0;
}