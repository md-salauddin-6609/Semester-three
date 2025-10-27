#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define ll long long

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string s;
        cin >> s;
        vector<int> v(m);
        for (int i = 0; i < m; i++)
            cin >> v[i];
        string c;
        cin >> c;

        set<int> pos;
        for (int x : v)
            pos.insert(x);

        sort(c.begin(), c.end());

        int i = 0;
        for (int p : pos)
            s[p - 1] = c[i++];

        cout << s << nl;
    }

    return 0;
}