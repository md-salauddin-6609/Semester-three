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
        int n;
        string b;
        cin >> n >> b;

        set<char> st(b.begin(), b.end());
        vector<char> r(st.begin(), st.end());

        map<char, char> mp;
        int len = r.size();
        for (int i = 0; i < len; i++)
        {
            mp[r[i]] = r[len - 1 - i];
            mp[r[len - 1 - i]] = r[i];
        }

        for (char &c : b)
            c = mp[c];

        cout << b << nl;
    }

    return 0;
}