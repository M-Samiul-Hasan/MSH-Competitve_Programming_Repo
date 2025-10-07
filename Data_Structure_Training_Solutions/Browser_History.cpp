#include<bits/stdc++.h>
using namespace std;

int main()
{
    list<string> l;
    string s;
    while(cin >> s && s != "end")
    {
        l.push_back(s);
    }
    int q;
    cin >> q;
    auto current = l.begin();
    while(q--)
    {
        string command;
        cin >> command;
        if(command == "visit")
        {
            string address;
            cin >> address;
            auto isfound = find(l.begin(), l.end(), address);
            if(isfound == l.end())
            {
                cout << "Not Available" << endl;
            }
            else
            {
                cout << *isfound << endl;
                current = isfound;
            }
        }
        else if(command == "next")
        {
            if(next(current)!= l.end())
            {
                current = next(current);
                cout << *current << endl;
            }
            else
            {
                cout << "Not Available" << endl;
            }
        }
        else if(command == "prev")
        {
            if(current != l.begin())
            {
                current = prev(current);
                cout << *current << endl;
            }
            else
            {
                cout << "Not Available" << endl;
            }
        }
        
    }
    return 0;
}