#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x, y, z;
    cin >> x >> y >> z;
    cout << min(min(x, y), min(y, z)) << " " << max(max(x, y), max(y,z));
    return 0;
}