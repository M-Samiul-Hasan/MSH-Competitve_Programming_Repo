#include <bits/stdc++.h>
using namespace std;
int row, col, si, sj, di, dj;
char maze[1005][1005];
bool vis[1005][1005];
pair<int, int> parent[1005][1005];

vector<pair<int, int>> d = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

bool valid(int i, int j)
{
    if (i < 0 || i >= row || j < 0 || j >= col)
        return false;
    return true;
}

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});
    vis[si][sj] = true;

    while (!q.empty())
    {
        pair<int, int> par = q.front();
        q.pop();
        int pi = par.first;
        int pj = par.second;

        for (int i = 0; i < 4; i++)
        {
            int ci = pi + d[i].first;
            int cj = pj + d[i].second;

            if (valid(ci, cj) && !vis[ci][cj] && (maze[ci][cj] == '.' || maze[ci][cj] == 'D'))
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
                parent[ci][cj] = {pi, pj};

                if (ci == di && cj == dj)
                    return;
            }
        }
    }
}

int main()
{
    cin >> row >> col;
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
        {
            cin >> maze[i][j];
            if (maze[i][j] == 'R')
            {
                si = i;
                sj = j;
            }
            else if (maze[i][j] == 'D')
            {
                di = i;
                dj = j;
            }
        }

    memset(vis, false, sizeof(vis));
    memset(parent, -1, sizeof(parent));
    
    bfs(si, sj);

    if (vis[di][dj])
    {
        int curr_i = di, curr_j = dj;
        while (curr_i != si || curr_j != sj)
        {
            if (maze[curr_i][curr_j] == '.')
            {
                maze[curr_i][curr_j] = 'X';
            }
            
            pair<int, int> par = parent[curr_i][curr_j];
            curr_i = par.first;
            curr_j = par.second;
        }
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << maze[i][j];
        }
        cout << endl;
    }
    return 0;
}