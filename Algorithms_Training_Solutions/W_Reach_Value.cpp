#include<bits/stdc++.h>
using namespace std;

bool can_reach(long long int value)
{
    if(value < 1)
        return false;
    if(value == 1)
        return true;
    if(value % 10 == 0)
        can_reach(value/10);
    return (value % 10 == 0 && can_reach(value / 10)) || (value % 20 == 0 && can_reach(value / 20));
}


int main()
{
    int t; cin >> t;
    while(t--)
    {
        long long int n; cin >> n;
        if(can_reach(n))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}