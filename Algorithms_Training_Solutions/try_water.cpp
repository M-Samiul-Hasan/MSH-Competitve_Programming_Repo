#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<long long> height(n);
        for (int i = 0; i < n; i++)
        {
            cin >> height[i];
        }
        long long max1 = -1, max2 = -1;
        int index1 = -1, index2 = -1;

        for (int i = 0; i < n; i++)
        {
            if (height[i] > max1)
            {
                max2 = max1;
                index2 = index1;
                max1 = height[i];
                index1 = i;
            }
            else if (height[i] > max2)
            {
                max2 = height[i];
                index2 = i;
            }
        }
        if (index1 < index2)
        {
            cout << index1 << " " << index2 << endl;
        }
        else
        {
            cout << index2 << " " << index1 << endl;
        }
    }
    return 0;
}