#include <bits/stdc++.h>
using namespace std;

void insert_at_max_heap(vector<int> &v, int val)
{
    v.push_back(val);
    int cur_idx = v.size() - 1;
    int par_idx = (cur_idx - 1) / 2;
    while (cur_idx != 0)
    {
        int par_idx = (cur_idx - 1) / 2;
        if (v[par_idx] < v[cur_idx])
        {
            swap(v[par_idx], v[cur_idx]);
        }
        else
        {
            break;
        }
        cur_idx = par_idx;
    }
}

void delete_from_max_heap(vector<int> &v)
{
    v[0] = v.back();
    v.pop_back();
    int cur_idx = 0;
    while (1)
    {
        int left_idx = (cur_idx * 2) + 1;
        int right_idx = (cur_idx * 2) + 2;
        int lval = INT_MIN, rval = INT_MIN;
        if (left_idx < v.size())
            lval = v[left_idx];
        if (right_idx < v.size())
            rval = v[right_idx];

        if (lval > rval && lval > v[cur_idx])
        {
            swap(v[left_idx], v[cur_idx]);
            cur_idx = left_idx;
        }
        else if (rval > lval && rval > v[cur_idx])
        {
            swap(v[right_idx], v[cur_idx]);
            cur_idx = right_idx;
        }
        else
        {
            break;
        }
    }
}
void printer(vector<int> v)
{
    for (int x : v)
    {
        cout << x << " ";
    }
    cout << endl;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v;
    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;
        insert_at_max_heap(v, val);
    }
    printer(v);
    delete_from_max_heap(v);
    printer(v);
    return 0;
}