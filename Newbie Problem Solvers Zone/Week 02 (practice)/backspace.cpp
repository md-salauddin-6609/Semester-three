#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    vector<char> v;
    string s;
    cin >> s;
    for(auto c : s)
    {
        if(c!='<')
            v.push_back(c);
        else
        {
            if(!v.empty())
                v.pop_back();
        }
    }
    for(auto x: v)
        cout << x;
    cout << nl;
    
    return 0;
}