#include <bits/stdc++.h>
using namespace std;

class Edge
{
public:
    int a, b, c;

    Edge(int a, int b, int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

int dis[4];
vector<Edge> edge_list;
int n, e;

void bellmon_ford()
{
    for (int i = 0; i < n - 1; i++)
    {
        for (auto com : edge_list)
        {
            if (dis[com.a] != INT_MAX && dis[com.a] + com.c < dis[com.b])
                dis[com.b] = dis[com.a] + com.c;
        }
    }
    bool cycle = false;
    for (auto com : edge_list)
    {
        if (dis[com.a] != INT_MAX && dis[com.a] + com.c < dis[com.b])
        {
            cycle = true;
            break;
        }
    }

    if (cycle)
        cout << "Negative weighted cycle detected.\n";
    else
    {
        for (int i = 0; i < n; i++)
        {
            cout << i << "->" << dis[i] << endl;
        }
    }
}

int main()
{
    cin >> n >> e;

    while (e--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }
    for (int i = 0; i < n; i++)
    {
        dis[i] = INT_MAX;
    }
    dis[0] = 0;
    bellmon_ford();
    return 0;
}


