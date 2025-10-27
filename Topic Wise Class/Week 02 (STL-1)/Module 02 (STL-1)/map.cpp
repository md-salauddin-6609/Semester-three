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
    map<int,int> mp;
    mp[10] = 30;
    mp[2] = 20;
    mp[9] = 40;
    mp[2] = 50;
    mp[1] = 5;

    for(auto it : mp)
    {
        int key = it.first, value = it.second;
        cout << key << " -> " << value << nl;
    }
    
    // auto it = mp.find(2);
    // if(it == mp.end())
    //     cout << "key Not Found" << nl;
    // else
    //     cout << it->first << " " << it->second << nl;

    // auto it = mp.lower_bound(9);
    auto it = mp.upper_bound(9);
    cout << it->first << " " << it->second << nl;
    return 0;
}