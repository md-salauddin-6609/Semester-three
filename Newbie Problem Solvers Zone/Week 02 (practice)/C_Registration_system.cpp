#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    map<string,int> mp;
    while (n--)
    {
        string name;
        cin >> name;
        if (mp.find(name) == mp.end())
        {
            cout << "OK" << nl;
            mp[name]=1;
        }
        else
        {
            cout << name << mp[name] << nl;
            string new_name = name + to_string(mp[name]);
            mp[name]++;
        }
    }

    return 0;
}