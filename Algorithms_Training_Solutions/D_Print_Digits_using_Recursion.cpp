#include<bits/stdc++.h>
using namespace std;

void printer(int c)
{
    if(c == 0)
        return;
    int rem = c%10;
    c /= 10;
    printer(c);
    cout << rem << " ";
}
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n; cin >> n;
        printer(n);
        cout << endl;
    }
    return 0;
}