#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // int n, m;
    // cin >> n >> m;
    // vector<vector<int>> v(n, vector<int>(m,1));
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < m; j++)
    //     {
    //         cout << v[i][j] << " ";
    //     }
    //     cout << nl;
    // }

    int n;
    cin >> n;
    vector<vector<int>> v;
    for(int i=0; i<n; i++)
    {
        int m;
        cin >> m;
        vector<int> a;
        for(int j=0; j<m; j++)
        {
            int x;
            cin >> x;
            a.push_back(x);
        }
        v.push_back(a);
        // for(auto val : a)
        //     cout << val << " ";
        // cout << nl;
    }
    for(auto val : v)
    {
        for(auto x : val)
                cout << x << " ";
        cout << nl;
    }


    return 0;
}