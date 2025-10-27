#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // int n;
    // cin >> n;
    // pair<int,int> p[n];
    // for(int i=0; i<n; i++)
    //     cin >> p[i].first >> p[i].second;
    
    // for(auto x:p)
    //     cout << x.first << " " << x.second << nl;
    
    // pair<string,int> p = make_pair("Salauddin",10);
    // cout << p.first << " " << p.second << nl;

    // pair<string,int> p = {"Bangladesh", 011};
    // cout << p.first << " " << p.second << nl;

    int n;
    cin >> n;
    pair<int,pair<string,int>> p[n];
    for(int i=0; i<n; i++)
    {
        cin >> p[i].first >> p[i].second.first >> p[i].second.second;
    }
    for(auto val : p)
        cout << val.first << " " << val.second.first << " " << val.second.second << nl;

    
    return 0;
}