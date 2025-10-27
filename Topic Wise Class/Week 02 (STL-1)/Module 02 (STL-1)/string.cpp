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
    // string s;
    // for(int i=1; i<=n; i++)
    // {
    //     char c;
    //     cin >> c;
    //     s.push_back(c);
    // }
    // cout << s << nl;

    // s.pop_back();
    // cout << s << nl;
    // s.clear();
    // cout << s.empty() << nl;



    // string s;
    // cin >> s;
    // cout << s.substr(1,3) << nl;
    // cout << s.substr(0) << nl;
    
    int n;
    cin >> n;
    vector<string> v(n);
    for(int i=0; i<n; i++)
        cin >> v[i];

    
    for(int i=0; i<n; i++)
    {
        // cout << v[i] << nl;
        for(int j=0; j<v[i].size(); j++)
            cout << v[i][j] << " ";
        cout << nl;
    }

    return 0;
}