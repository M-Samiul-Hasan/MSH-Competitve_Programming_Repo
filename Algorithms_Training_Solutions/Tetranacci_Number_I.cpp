#include<bits/stdc++.h>
using namespace std;

int dp[1005];

int tetra(int n)
{
    if(n == 0 || n == 1 )
        return n;
    else if(n == 2)
        return 1;
    else if(n == 3)
        return 2;
    if(dp[n] != -1)
        return dp[n];
    dp[n] = tetra(n-1) + tetra(n-2) + tetra(n-3) + tetra(n-4);
    return dp[n];
}

int main()
{
    int n;
    cin >> n;
    for(int i = 0; i<=n; i++)
        dp[i] = -1;
    cout << tetra(n) << endl;
    return 0;
}